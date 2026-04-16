# Function: `png_do_write_transformations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a7ea4` |
| **Signature** | `void png_do_write_transformations(png_structrp png_ptr, png_row_infop row_info)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 627 |
| **Body Range** | `0x3a7ea4` .. `0x3a886f` |

## Function Metadata

**Comment:**

pngwtran.c:502
DWARF DIE: 18a5ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a7ea4
 * Signature: void png_do_write_transformations(png_structrp png_ptr, png_row_infop row_info)
 *
 * --- Related symbols (rendered in function doc) ---
 */
// (no decompiler output)

```

## Call Graph

```mermaid
flowchart LR
    png_do_write_transformations["png_do_write_transformations"]
    png_do_write_transformations_caller["png_do_write_transformations"]
    png_do_write_transformations_caller --> png_do_write_transformations
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_do_write_transformations` | `—` | `0x3309c0` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `png_do_bgr` | `—` | `0x32a240` | Yes | No |
| `png_do_strip_channel` | `—` | `0x31bd60` | Yes | No |
| `png_do_packswap` | `—` | `0x32cbf0` | Yes | No |
| `png_do_swap` | `—` | `0x31d500` | Yes | No |
| `png_do_invert` | `—` | `0x32b8d0` | Yes | No |
