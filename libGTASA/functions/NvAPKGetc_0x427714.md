# Function: `NvAPKGetc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427714` |
| **Signature** | `int NvAPKGetc(NvAPKFile * stream)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x427714` .. `0x42773b` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:107
DWARF DIE: 2455da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427714
 * Signature: int NvAPKGetc(NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * TYPE: byte[4] | byte[4
 * TYPE: NvAPKFile * | NvAPKFile
 */

/* nv_apk_file.cpp:107
   DWARF DIE: 2455da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NvAPKGetc(NvAPKFile *stream)

{
  byte local_14 [4];
  
                    /* Unresolved local var: char buff@[DW_OP_fbreg: -4] */
  AAsset_read(stream,local_14,1);
  return (int)local_14[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427720` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x427728` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2 | `0x427728` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x427738` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x427738` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffffec, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 49 | 49 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 1) | ? | — | 43 | 49 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvAPKFile * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427714 | — |
| stmt_0 | StmtNode | assignment | 0x427720 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x427728 | 1 |
| expr_3 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_4 | StmtNode | assignment | 0x427728 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 1) (stack, 0xffffffffffffffec, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | return | 0x427738 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x427738 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffffec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427720 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x427728 | (ram, 0x31cd40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8)) |  | (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x427728 | (stack, 0xffffffffffffffec, 1) = indirect((stack, 0xffffffffffffffec, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffffec, 1) | (stack, 0xffffffffffffffec, 1), (const, 0x11, 4) | inferred |
| 3 | 0x427738 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x427738 | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffffec, 1)) | (register, 0x4000, 4) | (stack, 0xffffffffffffffec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined1 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427714\n0x427738"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427714 | 0x427738 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427714\n0x42773b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427714 | 0x42773b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKGetc["NvAPKGetc"]
    AAsset_read_callee["AAsset_read"]
    NvAPKGetc -->|"call"| AAsset_read_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x427728` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7b8` | — | — | INDIRECTION | No | Yes |
| `0x8a30d8` | — | — | DATA | No | Yes |
