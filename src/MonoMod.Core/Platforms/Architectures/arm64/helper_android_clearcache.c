// Android ARM64 helper: only the instruction-cache maintenance routine.
// Exported under the same name as the Linux helper so the managed loader can use one API.
__attribute__((visibility("default")))
void mmh_clear_cache(void *begin, void *end)
{
    __builtin___clear_cache((char *)begin, (char *)end);
}
