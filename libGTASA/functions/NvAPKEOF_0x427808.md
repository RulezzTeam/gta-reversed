# Function: `NvAPKEOF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427808` |
| **Signature** | `int NvAPKEOF(NvAPKFile * stream)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x427808` .. `0x427847` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:162
DWARF DIE: 24572b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427808
 * Signature: int NvAPKEOF(NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * TYPE: NvAPKFile * | NvAPKFile
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* nv_apk_file.cpp:162
   DWARF DIE: 24572b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int NvAPKEOF(NvAPKFile *stream)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
                    /* Unresolved local var: int rv@[???] */
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  lVar1 = AAsset_getLength();
  lVar2 = AAsset_getRemainingLength(stream);
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  uVar3 = AAsset_getLength(stream);
  return (int)(uVar3 <= (ulong)(lVar1 - lVar2));
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8)` | Direct function call |
| 1 | `0x427824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x427828` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 3 | `0x427830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x427838` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x10000023, 8)` | Unsigned integer less-than-or-equal (<=) |
| 5 | `0x427838` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 6 | `0x427844` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x427844` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stream | (register, 0x4000, 8) | ? | — | 25 | 29 | 4 |
| uVar3 | (register, 0x4000, 8) | ? | — | 29 | 36 | 7 |
| lVar1 | (register, 0x4000, 8) | ? | — | 21 | 26 | 5 |
| lVar2 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvAPKFile * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427808 | — |
| stmt_0 | StmtNode | call | 0x427818 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x427824 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427828 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x427830 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x427838 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x427838 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x427844 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x427844 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x105, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427818 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)() | (register, 0x4000, 8) | (ram, 0x322eb0, 8) | inferred |
| 1 | 0x427824 | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x427828 | (register, 0x40a0, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 3 | 0x427830 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x427838 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x10000023, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x10000023, 8) | inferred |
| 5 | 0x427838 | (unique, 0x10000023, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000023, 8) | (register, 0x40a0, 8) | inferred |
| 6 | 0x427844 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x427844 | (register, 0x4000, 4) = int_zext((register, 0x105, 1)) | (register, 0x4000, 4) | (register, 0x105, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427808\n0x427844"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427808 | 0x427844 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427808\n0x427847"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427808 | 0x427847 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKEOF["NvAPKEOF"]
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKEOF -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKEOF -->|"call"| AAsset_getRemainingLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKEOF -->|"call"| AAsset_getLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427818` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x427824` | No | Yes | AAsset_getRemainingLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427830` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7c8` | — | — | INDIRECTION | No | Yes |
| `0x8a3120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NvAPKEOF | — | WRITE | Yes | Yes |
