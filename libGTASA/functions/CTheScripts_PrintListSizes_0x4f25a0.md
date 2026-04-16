# Function: `PrintListSizes`

> **Qualified Name:** `CTheScripts::PrintListSizes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f25a0` |
| **Signature** | `void PrintListSizes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4f25a0` .. `0x4f25c3` |

## Function Metadata

**Comment:**

script.cpp:2755
DWARF DIE: 604bac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f25a0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void PrintListSizes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRunningScript * * | CRunningScript
 */

/* script.cpp:2755
   DWARF DIE: 604bac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::PrintListSizes(void)

{
  CRunningScript **ppCVar1;
  
                    /* Unresolved local var: Int16 Idles@[???]
                       Unresolved local var: Int16 Actives@[???]
                       Unresolved local var: CRunningScript * pNode@[???] */
  ppCVar1 = &pActiveScripts;
  do {
    ppCVar1 = &((CRunningScript *)ppCVar1)->pNext->pNext;
  } while ((CRunningScript *)ppCVar1 != (CRunningScript *)0x0);
  ppCVar1 = &pIdleScripts;
  do {
    ppCVar1 = &((CRunningScript *)ppCVar1)->pNext->pNext;
  } while ((CRunningScript *)ppCVar1 != (CRunningScript *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f25a4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2028, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f25a8` | **LOAD** | `(unique, 0x10000018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 2 | `0x4f25a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4f25a8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4f25a8` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x4f25a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x4f25ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4f25ac` | **CBRANCH** | `` | `(ram, 0x4f25a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f25ac` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x4f25b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f25b8` | **LOAD** | `(unique, 0x10000030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 11 | `0x4f25b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4f25b8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f25b8` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x4f25b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f25bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4f25bc` | **CBRANCH** | `` | `(ram, 0x4f25b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f25bc` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x4f25c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 21 | 24 | 3 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 2 | 21 | 19 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 21 | 26 | 5 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 20 | 27 | 7 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 9 | 20 | 11 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 20 | 29 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x4f25a8 | CAST@0x4f25a8 |
| ppCVar1 | (register, 0x4040, 8) | 0x4f25b8 | CAST@0x4f25b8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f25a0 | — |
| block_1 | BlockNode | B1 | 0x4f25a8 | — |
| block_2 | BlockNode | B2 | 0x4f25b0 | — |
| block_3 | BlockNode | B3 | 0x4f25b8 | — |
| block_4 | BlockNode | B4 | 0x4f25c0 | — |
| stmt_0 | StmtNode | assignment | 0x4f25a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2028, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4f25a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f25a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f25a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f25a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f25a8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f25ac | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4f25ac | 7 |
| expr_15 | ExprNode | None (ram, 0x4f25a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f25ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f25b4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2030, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4f25b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f25b8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f25b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f25b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f25b8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f25bc | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4f25bc | 16 |
| expr_33 | ExprNode | None (ram, 0x4f25b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f25bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | return | 0x4f25c0 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f25a4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2028, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2028, 8) | inferred |
| 1 | 0x4f25a8 | (unique, 0x10000018, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000018, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 2 | 0x4f25a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x4f25a8 | (unique, 0x10000000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4f25a8 | (unique, 0x10000010, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x4f25a8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000018, 8), (const, 0x0, 4) | inferred |
| 6 | 0x4f25ac | (unique, 0x31400, 1) = int_notequal((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f25ac | if ((unique, 0x31400, 1)) goto (ram, 0x4f25a8, 1) |  | (ram, 0x4f25a8, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x4f25ac | (unique, 0x10000020, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000020, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x4f25b4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2030, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2030, 8) | inferred |
| 10 | 0x4f25b8 | (unique, 0x10000030, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000030, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 11 | 0x4f25b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x4f25b8 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4f25b8 | (unique, 0x10000028, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x4f25b8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000030, 8), (const, 0x0, 4) | inferred |
| 15 | 0x4f25bc | (unique, 0x31400, 1) = int_notequal((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4f25bc | if ((unique, 0x31400, 1)) goto (ram, 0x4f25b8, 1) |  | (ram, 0x4f25b8, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x4f25bc | (unique, 0x10000038, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x4f25c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f25a0\n0x4f25a4"]
    BB1["Block 1\n0x4f25a8\n0x4f25ac"]
    BB2["Block 2\n0x4f25b0\n0x4f25b4"]
    BB3["Block 3\n0x4f25b8\n0x4f25bc"]
    BB4["Block 4\n0x4f25c0\n0x4f25c0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f25a0 | 0x4f25a4 | 0 | 1 |
| 1 | 0x4f25a8 | 0x4f25ac | 2 | 2 |
| 2 | 0x4f25b0 | 0x4f25b4 | 1 | 1 |
| 3 | 0x4f25b8 | 0x4f25bc | 2 | 2 |
| 4 | 0x4f25c0 | 0x4f25c0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4f25a0\n0x4f25a7"]
    BB1["Block 1\n0x4f25a8\n0x4f25af"]
    BB2["Block 2\n0x4f25b0\n0x4f25b7"]
    BB3["Block 3\n0x4f25b8\n0x4f25bf"]
    BB4["Block 4\n0x4f25c0\n0x4f25c3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f25a0 | 0x4f25a7 | 2 |
| 1 | 0x4f25a8 | 0x4f25af | 2 |
| 2 | 0x4f25b0 | 0x4f25b7 | 2 |
| 3 | 0x4f25b8 | 0x4f25bf | 2 |
| 4 | 0x4f25c0 | 0x4f25c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872980` | — | — | INDIRECTION | No | Yes |
| `0x8b8800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::PrintListSizes | CTheScripts | DATA | Yes | Yes |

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

