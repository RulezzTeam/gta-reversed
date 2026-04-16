# Function: `RemoveOneMissionTrain`

> **Qualified Name:** `CTrain::RemoveOneMissionTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a391c` |
| **Signature** | `void RemoveOneMissionTrain(CTrain * pEngine)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7a391c` .. `0x7a395f` |

## Function Metadata

**Comment:**

train.cpp:2452
DWARF DIE: 119adb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a391c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void RemoveOneMissionTrain(CTrain * pEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2452
   DWARF DIE: 119adb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::RemoveOneMissionTrain(CTrain *pEngine)

{
  CTrain *pCVar1;
  
  while (pEngine != (CTrain *)0x0) {
    pCVar1 = pEngine->pLinkedToBackward;
    CWorld::Remove((CEntity *)pEngine);
    (*(pEngine->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
              (pEngine);
    pEngine = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a392c` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7a392c` | **CBRANCH** | `` | `(ram, 0x7a3954, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a392c` | **MULTIEQUAL** | `(unique, 0x10000014, 8)` | `(unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7a392c` | **COPY** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x7a3930` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7a3930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a3938` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000064, 8)` | Direct function call |
| 7 | `0x7a3938` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000014, 8)` | Type cast without changing bit representation |
| 8 | `0x7a393c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 9 | `0x7a393c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a393c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a393c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a393c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a393c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a3944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7a3944` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7a3948` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000014, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x7a3950` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7a395c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 23 | 128 | 105 |
| pEngine | (unique, 0x10000014, 8) | ? | — | 20 | 129 | 109 |
| pEngine | (unique, 0x10000054, 8) | ? | — | 119 | 127 | 8 |
| pEngine | (unique, 0x1000005c, 8) | ? | — | 119 | 128 | 9 |
| pEngine | (register, 0x4000, 8) | ? | — | 127 | 127 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEngine | CTrain * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEngine | (unique, 0x10000014, 8) | 0x7a392c | INT_NOTEQUAL@0x7a392c, PTRSUB@0x7a3930, CAST@0x7a3938, PTRSUB@0x7a393c, CALLIND@0x7a3948 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a391c | — |
| block_1 | BlockNode | B1 | 0x7a392c | — |
| block_2 | BlockNode | B2 | 0x7a3930 | — |
| block_3 | BlockNode | B3 | 0x7a3954 | — |
| stmt_0 | StmtNode | assignment | 0x7a392c | 0 |
| expr_1 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7a392c | 1 |
| expr_3 | ExprNode | None (ram, 0x7a3954, 1), (unique, 0x10000013, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a392c | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a392c | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7a3930 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3930 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x798, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7a3938 | 6 |
| expr_13 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3938 | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000014, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7a393c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a393c | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a393c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a393c | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a393c | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a393c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7a3944 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a3944 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7a3948 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000014, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a3950 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7a395c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a392c | (unique, 0x10000013, 1) = int_notequal((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000013, 1) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7a392c | if ((unique, 0x10000013, 1)) goto (ram, 0x7a3954, 1) |  | (ram, 0x7a3954, 1), (unique, 0x10000013, 1) | inferred |
| 2 | 0x7a392c | (unique, 0x10000014, 8) = phi((unique, 0x10000054, 8), (unique, 0x1000005c, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | inferred |
| 3 | 0x7a392c | (unique, 0x10000054, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x7a3930 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7a3930 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x798, 8) | inferred |
| 6 | 0x7a3938 | (ram, 0x32e6a0, 8)((unique, 0x10000064, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000064, 8) | inferred |
| 7 | 0x7a3938 | (unique, 0x10000064, 8) = cast((unique, 0x10000014, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000014, 8) | inferred |
| 8 | 0x7a393c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 9 | 0x7a393c | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a393c | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a393c | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7a393c | (unique, 0x10000044, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a393c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a3944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7a3944 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7a3948 | (register, 0x4040, 8)((unique, 0x10000014, 8)) |  | (register, 0x4040, 8), (unique, 0x10000014, 8) | inferred |
| 17 | 0x7a3950 | (unique, 0x1000005c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000005c, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x7a395c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a391c\n0x7a392c"]
    BB1["Block 1\n0x7a392c\n0x7a392c"]
    BB2["Block 2\n0x7a3930\n0x7a3950"]
    BB3["Block 3\n0x7a3954\n0x7a395c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a391c | 0x7a392c | 0 | 1 |
| 1 | 0x7a392c | 0x7a392c | 2 | 2 |
| 2 | 0x7a3930 | 0x7a3950 | 1 | 1 |
| 3 | 0x7a3954 | 0x7a395c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a391c\n0x7a392f"]
    BB1["Block 1\n0x7a3930\n0x7a3953"]
    BB2["Block 2\n0x7a3954\n0x7a395f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a391c | 0x7a392f | 5 |
| 1 | 0x7a3930 | 0x7a3953 | 9 |
| 2 | 0x7a3954 | 0x7a395f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveOneMissionTrain["RemoveOneMissionTrain"]
    RemoveOneMissionTrain_caller["RemoveOneMissionTrain"]
    RemoveOneMissionTrain_caller --> RemoveOneMissionTrain
    Remove_callee["Remove"]
    RemoveOneMissionTrain -->|"call"| Remove_callee
    None_callee[""]
    RemoveOneMissionTrain --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveOneMissionTrain` | `CTrain` | `0x324950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a3938` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a3948` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943558` | — | — | DATA | No | Yes |
| `0x32495c` | CTrain::RemoveOneMissionTrain | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885678` | — | — | INDIRECTION | No | Yes |
| `0x9062b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrain::RemoveOneMissionTrain | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
