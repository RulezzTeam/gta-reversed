# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseGoggles::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8b2c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseGoggles * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseGoggles` |
| **Class** | `CTaskComplexUseGoggles` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f8b2c` .. `0x6f8b8b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6164
DWARF DIE: ee4523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseGoggles * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8b2c
 * Qualified namespace: CTaskComplexUseGoggles
 * Class / struct (namespace): CTaskComplexUseGoggles
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseGoggles * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PutOnGoggles @ 0x32ba30 | CPed
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: TakeOffGoggles @ 0x32d400 | CPed
 * TYPE: CTaskComplexUseGoggles * | CTaskComplexUseGoggles
 * TYPE: int | int
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6164
   DWARF DIE: ee4523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseGoggles * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseGoggles::CreateNextSubTask(CTaskComplexUseGoggles *this,CPed *pPed)

{
  int iVar1;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x646) {
    CPed::TakeOffGoggles(pPed);
  }
  else if (iVar1 == 0x645) {
    CPed::PutOnGoggles(pPed);
    CAEPedWeaponAudioEntity::AddAudioEvent(&pPed->m_PedWeaponAudioEntity,0x91);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8b38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8b38` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f8b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 4 | `0x6f8b40` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f8b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f8b44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f8b48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f8b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x646, 4)` | Integer equality comparison (==) |
| 9 | `0x6f8b50` | **CBRANCH** | `` | `(ram, 0x6f8b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f8b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x645, 4)` | Integer equality comparison (==) |
| 11 | `0x6f8b58` | **CBRANCH** | `` | `(ram, 0x6f8b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f8b60` | **CALL** | `` | `(ram, 0x32ba30, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x6f8b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f8b6c` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4)` | Direct function call |
| 15 | `0x6f8b70` | **BRANCH** | `` | `(ram, 0x6f8b7c, 1)` | Unconditional jump to target address |
| 16 | `0x6f8b78` | **CALL** | `` | `(ram, 0x32d400, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6f8b80` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6f8b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 183 | 183 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 42 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 186 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseGoggles * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseGoggles * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8b2c | — |
| block_1 | BlockNode | B1 | 0x6f8b74 | — |
| block_2 | BlockNode | B2 | 0x6f8b54 | — |
| block_3 | BlockNode | B3 | 0x6f8b5c | — |
| block_4 | BlockNode | B4 | 0x6f8b7c | — |
| stmt_0 | StmtNode | load | 0x6f8b38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8b38 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8b38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f8b40 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8b40 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f8b44 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8b44 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f8b48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8b4c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x646, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f8b50 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f8b74, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8b54 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x645, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f8b58 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f8b7c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f8b60 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ba30, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8b64 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x470, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f8b6c | 14 |
| expr_29 | ExprNode | None (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6f8b70 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f8b7c, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f8b78 | 16 |
| expr_33 | ExprNode | None (ram, 0x32d400, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8b80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f8b88 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8b38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8b38 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f8b38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f8b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 4 | 0x6f8b40 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f8b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f8b44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f8b48 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f8b4c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x646, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x646, 4) | inferred |
| 9 | 0x6f8b50 | if ((register, 0x108, 1)) goto (ram, 0x6f8b74, 1) |  | (ram, 0x6f8b74, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f8b54 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x645, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x645, 4) | inferred |
| 11 | 0x6f8b58 | if ((register, 0x108, 1)) goto (ram, 0x6f8b7c, 1) |  | (ram, 0x6f8b7c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f8b60 | (ram, 0x32ba30, 8)((register, 0x4008, 8)) |  | (ram, 0x32ba30, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6f8b64 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 14 | 0x6f8b6c | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x91, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x91, 4) | inferred |
| 15 | 0x6f8b70 | branch((ram, 0x6f8b7c, 1)) |  | (ram, 0x6f8b7c, 1) | inferred |
| 16 | 0x6f8b78 | (ram, 0x32d400, 8)((register, 0x4008, 8)) |  | (ram, 0x32d400, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6f8b80 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6f8b88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8b2c\n0x6f8b50"]
    BB1["Block 1\n0x6f8b74\n0x6f8b78"]
    BB2["Block 2\n0x6f8b54\n0x6f8b58"]
    BB3["Block 3\n0x6f8b5c\n0x6f8b70"]
    BB4["Block 4\n0x6f8b7c\n0x6f8b88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8b2c | 0x6f8b50 | 0 | 2 |
| 1 | 0x6f8b74 | 0x6f8b78 | 1 | 1 |
| 2 | 0x6f8b54 | 0x6f8b58 | 1 | 2 |
| 3 | 0x6f8b5c | 0x6f8b70 | 1 | 1 |
| 4 | 0x6f8b7c | 0x6f8b88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8b2c\n0x6f8b53"]
    BB1["Block 1\n0x6f8b54\n0x6f8b5b"]
    BB2["Block 2\n0x6f8b5c\n0x6f8b73"]
    BB3["Block 3\n0x6f8b74\n0x6f8b7b"]
    BB4["Block 4\n0x6f8b7c\n0x6f8b8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8b2c | 0x6f8b53 | 10 |
| 1 | 0x6f8b54 | 0x6f8b5b | 2 |
| 2 | 0x6f8b5c | 0x6f8b73 | 6 |
| 3 | 0x6f8b74 | 0x6f8b7b | 2 |
| 4 | 0x6f8b7c | 0x6f8b8b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseGoggles * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ba30, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x32d400, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    PutOnGoggles_callee["PutOnGoggles"]
    CreateNextSubTask -->|"call"| PutOnGoggles_callee
    AddAudioEvent_callee["AddAudioEvent"]
    CreateNextSubTask -->|"call"| AddAudioEvent_callee
    TakeOffGoggles_callee["TakeOffGoggles"]
    CreateNextSubTask -->|"call"| TakeOffGoggles_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f8b48` | Yes | No |  |
| `PutOnGoggles` | `CPed` | `0x32ba30` | `0x6f8b60` | No | Yes | PutOnGoggles |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6f8b6c` | No | Yes | AddAudioEvent |
| `TakeOffGoggles` | `CPed` | `0x32d400` | `0x6f8b78` | No | Yes | TakeOffGoggles |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fec8` | — | — | INDIRECTION | No | Yes |
| `0x8ef630` | — | — | DATA | No | Yes |
| `0x935890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseGoggles::CreateNextSubTask | CTaskComplexUseGoggles | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseGoggles`

```mermaid
classDiagram
    class CTaskComplexUseGoggles {
        CTaskComplex super_CTaskComplex
        CTaskComplexUseGoggles()
        CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual ~CTaskComplexUseGoggles()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935830`
