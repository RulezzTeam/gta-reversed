# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexPresentIDToCop::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723690` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPresentIDToCop` |
| **Class** | `CTaskComplexPresentIDToCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x723690` .. `0x723713` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1132
DWARF DIE: f6d975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723690
 * Qualified namespace: CTaskComplexPresentIDToCop
 * Class / struct (namespace): CTaskComplexPresentIDToCop
 * Signature: CTask * CreateNextSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CreateSubTask @ 0x723714 | CTaskComplexPresentIDToCop
 * TYPE: CTaskComplexPresentIDToCop * | CTaskComplexPresentIDToCop
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1132
   DWARF DIE: f6d975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexPresentIDToCop * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPresentIDToCop::CreateNextSubTask(CTaskComplexPresentIDToCop *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x19d) {
    iVar1 = 0x516;
  }
  else {
    if (iVar1 != 0x386) {
      return (CTask *)0x0;
    }
    CPed::Say(pPed,0x45,0,1.0,'\0','\0','\0');
    iVar1 = 0x19d;
  }
  pCVar2 = CreateSubTask(this,iVar1,pPed);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7236a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7236a0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7236a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7236a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 4 | `0x7236a8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7236ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7236ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7236b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7236b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19d, 4)` | Integer equality comparison (==) |
| 9 | `0x7236b8` | **CBRANCH** | `` | `(ram, 0x7236ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7236bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7236c0` | **CBRANCH** | `` | `(ram, 0x723704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7236e0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x45, 2), (const, ...` | Direct function call |
| 13 | `0x7236e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19d, 4)` | Direct copy/assignment of a value |
| 14 | `0x7236e8` | **BRANCH** | `` | `(ram, 0x7236f0, 1)` | Unconditional jump to target address |
| 15 | `0x7236ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 16 | `0x7236f0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x723700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x723714, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 18 | `0x723700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x723708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x723710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 247 | 160 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 87 | 18 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 46 | 17 |
| iVar1 | (register, 0x4008, 4) | ? | — | 87 | 230 | 143 |
| iVar1 | (register, 0x4008, 4) | ? | — | 228 | 230 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 229 | 230 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPresentIDToCop * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPresentIDToCop * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x7236f0 | CALL@0x723700 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723690 | — |
| block_1 | BlockNode | B1 | 0x7236ec | — |
| block_2 | BlockNode | B2 | 0x7236bc | — |
| block_3 | BlockNode | B3 | 0x723704 | — |
| block_4 | BlockNode | B4 | 0x7236c4 | — |
| block_5 | BlockNode | B5 | 0x7236f0 | — |
| stmt_0 | StmtNode | load | 0x7236a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7236a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7236a0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7236a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7236a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7236ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7236ac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7236b0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7236b4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19d, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7236b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7236ec, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7236bc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7236c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x723704, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7236e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x45, 2), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x7236e4 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (const, 0x19d, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7236e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x7236f0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7236ec | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7236f0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | call | 0x723700 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x723714, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | return | 0x723700 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723708 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x723710 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7236a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7236a0 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7236a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7236a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 4 | 0x7236a8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7236ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7236ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7236b0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7236b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19d, 4) | inferred |
| 9 | 0x7236b8 | if ((register, 0x108, 1)) goto (ram, 0x7236ec, 1) |  | (ram, 0x7236ec, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7236bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 11 | 0x7236c0 | if ((register, 0x108, 1)) goto (ram, 0x723704, 1) |  | (ram, 0x723704, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7236e0 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x45, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x45, 2), (const... | inferred |
| 13 | 0x7236e4 | (register, 0x4008, 4) = copy((const, 0x19d, 4)) | (register, 0x4008, 4) | (const, 0x19d, 4) | inferred |
| 14 | 0x7236e8 | branch((ram, 0x7236f0, 1)) |  | (ram, 0x7236f0, 1) | inferred |
| 15 | 0x7236ec | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 16 | 0x7236f0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 17 | 0x723700 | (register, 0x4000, 8) = (ram, 0x723714, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x723714, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 18 | 0x723700 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x723708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x723710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x723690\n0x7236b8"]
    BB1["Block 1\n0x7236ec\n0x7236ec"]
    BB2["Block 2\n0x7236bc\n0x7236c0"]
    BB3["Block 3\n0x723704\n0x723710"]
    BB4["Block 4\n0x7236c4\n0x7236e8"]
    BB5["Block 5\n0x7236f0\n0x723700"]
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
| 0 | 0x723690 | 0x7236b8 | 0 | 2 |
| 1 | 0x7236ec | 0x7236ec | 1 | 1 |
| 2 | 0x7236bc | 0x7236c0 | 1 | 2 |
| 3 | 0x723704 | 0x723710 | 1 | 0 |
| 4 | 0x7236c4 | 0x7236e8 | 1 | 1 |
| 5 | 0x7236f0 | 0x723700 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x723690\n0x7236bb"]
    BB1["Block 1\n0x7236bc\n0x7236c3"]
    BB2["Block 2\n0x7236c4\n0x7236eb"]
    BB3["Block 3\n0x7236ec\n0x7236ef"]
    BB4["Block 4\n0x7236f0\n0x723703"]
    BB5["Block 5\n0x723704\n0x723713"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723690 | 0x7236bb | 11 |
| 1 | 0x7236bc | 0x7236c3 | 2 |
| 2 | 0x7236c4 | 0x7236eb | 10 |
| 3 | 0x7236ec | 0x7236ef | 1 |
| 4 | 0x7236f0 | 0x723703 | 5 |
| 5 | 0x723704 | 0x723713 | 4 |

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
| parameter | this | CTaskComplexPresentIDToCop * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x723714, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7236b0` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x7236e0` | No | Yes | Say |
| `CreateSubTask` | `CTaskComplexPresentIDToCop` | `0x723714` | `0x723700` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ed8` | — | — | INDIRECTION | No | Yes |
| `0x8f7700` | — | — | DATA | No | Yes |
| `0x938168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPresentIDToCop::CreateNextSubTask | CTaskComplexPresentIDToCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPresentIDToCop`

```mermaid
classDiagram
    class CTaskComplexPresentIDToCop {
        CTaskComplex super_CTaskComplex
        CPed * m_pHassleCop
        CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual CreateNextSubTask()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938108`
