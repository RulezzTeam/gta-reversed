# Function: `InitialiseSpecialAnimGroup`

> **Qualified Name:** `CTheScripts::InitialiseSpecialAnimGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504844` |
| **Signature** | `void InitialiseSpecialAnimGroup(UInt16 ArrayIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x504844` .. `0x504867` |

## Function Metadata

**Comment:**

script12.cpp:107
DWARF DIE: 65b9f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x504844
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void InitialiseSpecialAnimGroup(UInt16 ArrayIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* script12.cpp:107
   DWARF DIE: 65b9f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::InitialiseSpecialAnimGroup(UInt16 ArrayIndex)

{
  ScriptAttachedAnimGroups[ArrayIndex].CharModelIndex = -1;
  ScriptAttachedAnimGroups[ArrayIndex].AnimGroupName[0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504844` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x504844` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x504858` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x504858` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x50485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5 | `0x50485c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x504860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x504860` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xafef68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x504860` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x504860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x504864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 2) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x504844 | — |
| stmt_0 | StmtNode | assignment | 0x504844 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x504844 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x504858 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x504858 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_8 | StmtNode | store | 0x50485c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x50485c | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x504860 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x504860 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xafef68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x504860 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x504860 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | return | 0x504864 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x504844 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x504844 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x504858 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 3 | 0x504858 | (register, 0x4040, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x50485c | *((unique, 0x10000038, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | exact |
| 5 | 0x50485c | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x504860 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x504860 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xafef68, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xafef68, 8) | inferred |
| 8 | 0x504860 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x504860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 10 | 0x504864 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x504844\n0x504864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x504844 | 0x504864 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x504844\n0x504867"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x504844 | 0x504867 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d18` | — | — | INDIRECTION | No | Yes |
| `0x8b9708` | — | — | DATA | No | Yes |
| `0x503844` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::InitialiseSpecialAnimGroup | CTheScripts | DATA | Yes | Yes |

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

