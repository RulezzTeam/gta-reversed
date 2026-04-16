# Function: `GetScriptIndexFromPointer`

> **Qualified Name:** `CTheScripts::GetScriptIndexFromPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3ab8` |
| **Signature** | `UInt16 GetScriptIndexFromPointer(CRunningScript * pScript)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4f3ab8` .. `0x4f3ad7` |

## Function Metadata

**Comment:**

script.cpp:3807
DWARF DIE: 605b04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f3ab8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: UInt16 GetScriptIndexFromPointer(CRunningScript * pScript)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:3807
   DWARF DIE: 605b04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt16 CTheScripts::GetScriptIndexFromPointer(CRunningScript *pScript)

{
                    /* Unresolved local var: UInt16 ScriptIndex@[???] */
  return (short)((ulong)(pScript[-0x8ee4].Locals + 0xb) >> 4) * -0x35e5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3ac8` | **PTRADD** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffff711c, 8), (const, 0x130, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4f3ac8` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(unique, 0x1000000c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f3ac8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000014, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4f3acc` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 4 | `0x4f3acc` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x4f3ad0` | **INT_MULT** | `(register, 0x4000, 2)` | `(unique, 0x10000008, 2), (const, 0xca1b, 2)` | Integer multiplication |
| 6 | `0x4f3ad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x4f3ad4` | **SUBPIECE** | `(unique, 0x10000008, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScript | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScript | CRunningScript * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f3ab8 | — |
| stmt_0 | StmtNode | assignment | 0x4f3ac8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0xffffffffffff711c, 8)... | — | — |
| stmt_2 | StmtNode | assignment | 0x4f3ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (unique, 0x1000000c, 8), (const, 0x6c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f3ac8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000014, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f3acc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f3acc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f3ad0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (unique, 0x10000008, 2), (const, 0xca1b, 2) | — | — |
| stmt_12 | StmtNode | return | 0x4f3ad4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f3ad4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3ac8 | (unique, 0x1000000c, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffff711c, 8), (const, 0x130, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0xffffffffffff711c, 8), (const, 0x13... | inferred |
| 1 | 0x4f3ac8 | (unique, 0x10000014, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x6c, 8)) | (unique, 0x10000014, 8) | (unique, 0x1000000c, 8), (const, 0x6c, 8) | inferred |
| 2 | 0x4f3ac8 | (register, 0x4040, 8) = ptradd((unique, 0x10000014, 8), (const, 0xb, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000014, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4f3acc | (register, 0x4040, 8) = int_right((unique, 0x1000002c, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4f3acc | (unique, 0x1000002c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000002c, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x4f3ad0 | (register, 0x4000, 2) = int_mult((unique, 0x10000008, 2), (const, 0xca1b, 2)) | (register, 0x4000, 2) | (unique, 0x10000008, 2), (const, 0xca1b, 2) | inferred |
| 6 | 0x4f3ad4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x4f3ad4 | (unique, 0x10000008, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000008, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ab8\n0x4f3ad4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3ab8 | 0x4f3ad4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ab8\n0x4f3ad7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f3ab8 | 0x4f3ad7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScript | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScriptIndexFromPointer["GetScriptIndexFromPointer"]
    GetScriptIndexFromPointer_caller["GetScriptIndexFromPointer"]
    GetScriptIndexFromPointer_caller --> GetScriptIndexFromPointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetScriptIndexFromPointer` | `CTheScripts` | `0x31a860` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4e0` | — | — | DATA | No | Yes |
| `0x31a86c` | CTheScripts::GetScriptIndexFromPointer | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729e8` | — | — | INDIRECTION | No | Yes |
| `0x8b89a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTheScripts::GetScriptIndexFromPointer | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

