# Function: `png_get_eXIf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3920c8` |
| **Signature** | `png_uint_32 png_get_eXIf(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * exif)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3920c8` .. `0x3920e7` |

## Function Metadata

**Comment:**

pngget.c:778
DWARF DIE: 170c01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3920c8
 * Signature: png_uint_32 png_get_eXIf(png_const_structrp png_ptr, png_inforp info_ptr, png_bytep * exif)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_bytep * | png_bytep
 */

/* pngget.c:778
   DWARF DIE: 170c01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_get_eXIf(png_const_structrp png_ptr,png_inforp info_ptr,png_bytep *exif)

{
  png_warning(png_ptr,"png_get_eXIf does not work; use png_get_eXIf_1");
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3920d8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3920d8` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x815d30, 8)` | Direct copy/assignment of a value |
| 2 | `0x3920e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x3920e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| info_ptr | (register, 0x4008, 8) | ? | — | — | — | — |
| exif | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| exif | png_bytep * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3920c8 | — |
| stmt_0 | StmtNode | call | 0x3920d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3920d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x815d30, 8) | — | — |
| stmt_4 | StmtNode | return | 0x3920e4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3920e4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3920d8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000009, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3920d8 | (unique, 0x10000009, 8) = copy((const, 0x815d30, 8)) | (unique, 0x10000009, 8) | (const, 0x815d30, 8) | inferred |
| 2 | 0x3920e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x3920e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3920c8\n0x3920e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3920c8 | 0x3920e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3920c8\n0x3920e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3920c8 | 0x3920e7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | exif | png_bytep * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_get_eXIf["png_get_eXIf"]
    png_warning_callee["png_warning"]
    png_get_eXIf -->|"call"| png_warning_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3920d8` | No | Yes | png_warning |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f68` | — | — | INDIRECTION | No | Yes |
| `0x894698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_get_eXIf | — | WRITE | Yes | Yes |
