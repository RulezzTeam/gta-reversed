# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEvasiveCower::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fc8c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEvasiveCower * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveCower` |
| **Class** | `CTaskComplexEvasiveCower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x71fc8c` .. `0x71fce7` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:2619
DWARF DIE: f59f9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveCower * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71fc8c
 * Qualified namespace: CTaskComplexEvasiveCower
 * Class / struct (namespace): CTaskComplexEvasiveCower
 * Signature: CTask * CreateNextSubTask(CTaskComplexEvasiveCower * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x71fbd8 | CTaskComplexEvasiveCower
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexEvasiveCower * | CTaskComplexEvasiveCower
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:2619
   DWARF DIE: f59f9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveCower * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexEvasiveCower::CreateNextSubTask(CTaskComplexEvasiveCower *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x19c) {
    iVar1 = 0x516;
  }
  else {
    if (iVar1 != 0x386) {
      return (CTask *)0x0;
    }
    iVar1 = 0x19c;
  }
  pCVar2 = CreateSubTask(this,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71fc9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71fc9c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71fc9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71fca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 4 | `0x71fca0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71fca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71fca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71fca8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71fcac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| 9 | `0x71fcb0` | **CBRANCH** | `` | `(ram, 0x71fcc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71fcb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 11 | `0x71fcb8` | **CBRANCH** | `` | `(ram, 0x71fcd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71fcbc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19c, 4)` | Direct copy/assignment of a value |
| 13 | `0x71fcc0` | **BRANCH** | `` | `(ram, 0x71fcc8, 1)` | Unconditional jump to target address |
| 14 | `0x71fcc4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x71fcc8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x71fcd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71fbd8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 17 | `0x71fcd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x71fcdc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x71fce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 42 | 17 |
| iVar1 | (register, 0x4008, 4) | ? | — | 61 | 132 | 71 |
| iVar1 | (register, 0x4008, 4) | ? | — | 130 | 132 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 131 | 132 | 1 |
| this | (register, 0x4000, 8) | ? | — | 61 | 139 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEvasiveCower * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEvasiveCower * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x71fcc8 | CALL@0x71fcd4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71fc8c | — |
| block_1 | BlockNode | B1 | 0x71fcc4 | — |
| block_2 | BlockNode | B2 | 0x71fcb4 | — |
| block_3 | BlockNode | B3 | 0x71fcd8 | — |
| block_4 | BlockNode | B4 | 0x71fcbc | — |
| block_5 | BlockNode | B5 | 0x71fcc8 | — |
| stmt_0 | StmtNode | load | 0x71fc9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71fc9c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71fc9c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71fca0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71fca0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71fca4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71fca4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71fca8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71fcac | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19c, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71fcb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x71fcc4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71fcb4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71fcb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x71fcd8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71fcbc | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (const, 0x19c, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x71fcc0 | 13 |
| expr_27 | ExprNode | None (ram, 0x71fcc8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71fcc4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71fcc8 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | call | 0x71fcd4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x71fbd8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | return | 0x71fcd4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71fcdc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x71fce4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71fc9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71fc9c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71fc9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71fca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 4 | 0x71fca0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71fca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71fca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71fca8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71fcac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19c, 4) | inferred |
| 9 | 0x71fcb0 | if ((register, 0x108, 1)) goto (ram, 0x71fcc4, 1) |  | (ram, 0x71fcc4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x71fcb4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 11 | 0x71fcb8 | if ((register, 0x108, 1)) goto (ram, 0x71fcd8, 1) |  | (ram, 0x71fcd8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x71fcbc | (register, 0x4008, 4) = copy((const, 0x19c, 4)) | (register, 0x4008, 4) | (const, 0x19c, 4) | inferred |
| 13 | 0x71fcc0 | branch((ram, 0x71fcc8, 1)) |  | (ram, 0x71fcc8, 1) | inferred |
| 14 | 0x71fcc4 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x71fcc8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x71fcd4 | (register, 0x4000, 8) = (ram, 0x71fbd8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x71fbd8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 17 | 0x71fcd4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x71fcdc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x71fce4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71fc8c\n0x71fcb0"]
    BB1["Block 1\n0x71fcc4\n0x71fcc4"]
    BB2["Block 2\n0x71fcb4\n0x71fcb8"]
    BB3["Block 3\n0x71fcd8\n0x71fce4"]
    BB4["Block 4\n0x71fcbc\n0x71fcc0"]
    BB5["Block 5\n0x71fcc8\n0x71fcd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fc8c | 0x71fcb0 | 0 | 2 |
| 1 | 0x71fcc4 | 0x71fcc4 | 1 | 1 |
| 2 | 0x71fcb4 | 0x71fcb8 | 1 | 2 |
| 3 | 0x71fcd8 | 0x71fce4 | 1 | 0 |
| 4 | 0x71fcbc | 0x71fcc0 | 1 | 1 |
| 5 | 0x71fcc8 | 0x71fcd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71fc8c\n0x71fcb3"]
    BB1["Block 1\n0x71fcb4\n0x71fcbb"]
    BB2["Block 2\n0x71fcbc\n0x71fcc3"]
    BB3["Block 3\n0x71fcc4\n0x71fcc7"]
    BB4["Block 4\n0x71fcc8\n0x71fcd7"]
    BB5["Block 5\n0x71fcd8\n0x71fce7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71fc8c | 0x71fcb3 | 10 |
| 1 | 0x71fcb4 | 0x71fcbb | 2 |
| 2 | 0x71fcbc | 0x71fcc3 | 2 |
| 3 | 0x71fcc4 | 0x71fcc7 | 1 |
| 4 | 0x71fcc8 | 0x71fcd7 | 4 |
| 5 | 0x71fcd8 | 0x71fce7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEvasiveCower * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x71fbd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71fca8` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexEvasiveCower` | `0x71fbd8` | `0x71fcd4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881bf8` | — | — | INDIRECTION | No | Yes |
| `0x8f6b90` | — | — | DATA | No | Yes |
| `0x937ea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveCower::CreateNextSubTask | CTaskComplexEvasiveCower | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveCower`

```mermaid
classDiagram
    class CTaskComplexEvasiveCower {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveCower()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveCower()
        virtual ~CTaskComplexEvasiveCower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937e48`
