# Struct `_NvSysCaps`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/nv_syscaps.h` |
| **Size** | 812 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`NvSysCaps`](../types_typedefs/NvSysCaps.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | gl_vendor | char[256] | 256 |  |  |
| 0x100 | gl_version | char[256] | 256 |  |  |
| 0x200 | gl_renderer | char[256] | 256 |  |  |
| 0x300 | has_nvtime | char | 1 |  |  |
| 0x301 | has_s3tc | char | 1 |  |  |
| 0x302 | has_nlz | char | 1 |  |  |
| 0x303 | has_csaa | char | 1 |  |  |
| 0x304 | has_pvrtc | char | 1 |  |  |
| 0x305 | has_atitc | char | 1 |  |  |
| 0x306 | z_has_padding | char[2] | 2 |  |  |
| 0x308 | gpu_mem_total_mb | int | 4 |  |  |
| 0x30c | gpu_mem_free_mb | int | 4 |  |  |
| 0x310 | cpu_num_cores | int | 4 |  |  |
| 0x314 | cpu_max_mhz | int | 4 |  |  |
| 0x318 | cpu_vfp_version | int | 4 |  |  |
| 0x31c | cpu_arch_version | int | 4 |  |  |
| 0x320 | cpu_part_version | int | 4 |  |  |
| 0x324 | cpu_has_neon | char | 1 |  |  |
| 0x325 | cpu_is_tegra | char | 1 |  |  |
| 0x326 | cpu_is_t3plus | char | 1 |  |  |
| 0x327 | cpu_is_tng | char | 1 |  |  |
| 0x328 | mem_total_mb | int | 4 |  |  |
