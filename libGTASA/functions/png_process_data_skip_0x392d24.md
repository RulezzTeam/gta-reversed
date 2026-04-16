# Function: `png_process_data_skip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392d24` |
| **Signature** | `png_uint_32 png_process_data_skip(png_structrp png_ptr)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x392d24` .. `0x392d43` |

## Function Metadata

**Comment:**

pngpread.c:78
DWARF DIE: 17451e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392d24
 * Signature: png_uint_32 png_process_data_skip(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngpread.c:78
   DWARF DIE: 17451e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_process_data_skip(png_structrp png_ptr)

{
  png_app_warning(png_ptr,
                  "png_process_data_skip is not implemented in any current version of libpng");
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392d34` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x392d34` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x815dec, 8)` | Direct copy/assignment of a value |
| 2 | `0x392d40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x392d40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392d24 | — |
| stmt_0 | StmtNode | call | 0x392d34 | 0 |
| expr_1 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x392d34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x815dec, 8) | — | — |
| stmt_4 | StmtNode | return | 0x392d40 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x392d40 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392d34 | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x392d34 | (unique, 0x10000009, 8) = copy((const, 0x815dec, 8)) | (unique, 0x10000009, 8) | (const, 0x815dec, 8) | inferred |
| 2 | 0x392d40 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x392d40 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x392d24\n0x392d40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392d24 | 0x392d40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x392d24\n0x392d43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392d24 | 0x392d43 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321e90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_process_data_skip["png_process_data_skip"]
    png_app_warning_callee["png_app_warning"]
    png_process_data_skip -->|"call"| png_app_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_warning` | `—` | `0x321e90` | `0x392d34` | No | Yes | png_app_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0c0` | — | — | INDIRECTION | No | Yes |
| `0x894b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_process_data_skip | — | WRITE | Yes | Yes |
