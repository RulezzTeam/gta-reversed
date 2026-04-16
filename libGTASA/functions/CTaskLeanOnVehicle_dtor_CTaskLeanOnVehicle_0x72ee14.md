# Function: `~CTaskLeanOnVehicle`

> **Qualified Name:** `CTaskLeanOnVehicle::~CTaskLeanOnVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ee14` |
| **Signature** | `void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x72ee14` .. `0x72ee6b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3958
DWARF DIE: f9e68c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72ee14
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 * TYPE: CEntity * | CEntity
 */

/* TaskGangs.cpp:3958
   DWARF DIE: f9e68c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this) */

void __thiscall CTaskLeanOnVehicle::~CTaskLeanOnVehicle(CTaskLeanOnVehicle *this)

{
  CEntity *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskLeanOnVehicle_00938c18;
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72ee34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 1 | `0x72ee34` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x938c18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72ee34` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72ee34` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72ee34` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72ee34` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 6 | `0x72ee38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x72ee38` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72ee3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72ee3c` | **CBRANCH** | `` | `(ram, 0x72ee44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72ee40` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x72ee44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72ee44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72ee48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x72ee48` | **CBRANCH** | `` | `(ram, 0x72ee5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x72ee58` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 16 | `0x72ee58` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72ee68` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 18 | `0x72ee68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x72ee68` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 126 | 132 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72ee14 | — |
| block_1 | BlockNode | B1 | 0x72ee40 | — |
| block_2 | BlockNode | B2 | 0x72ee44 | — |
| block_3 | BlockNode | B3 | 0x72ee4c | — |
| block_4 | BlockNode | B4 | 0x72ee5c | — |
| stmt_0 | StmtNode | store | 0x72ee34 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72ee34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x938c18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72ee34 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72ee34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72ee34 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72ee34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000025, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72ee38 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72ee38 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72ee3c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72ee3c | 9 |
| expr_19 | ExprNode | None (ram, 0x72ee44, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72ee40 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72ee44 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72ee44 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72ee48 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x72ee48 | 14 |
| expr_29 | ExprNode | None (ram, 0x72ee5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x72ee58 | 15 |
| expr_31 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x72ee58 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72ee68 | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_36 | StmtNode | return | 0x72ee68 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72ee68 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72ee34 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 1 | 0x72ee34 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x938c18, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x938c18, 8) | inferred |
| 2 | 0x72ee34 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72ee34 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72ee34 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72ee34 | (unique, 0x10000055, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000025, 8) | inferred |
| 6 | 0x72ee38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x72ee38 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x72ee3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72ee3c | if ((unique, 0x31600, 1)) goto (ram, 0x72ee44, 1) |  | (ram, 0x72ee44, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72ee40 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x72ee44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72ee44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x72ee48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72ee48 | if ((unique, 0x31600, 1)) goto (ram, 0x72ee5c, 1) |  | (ram, 0x72ee5c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x72ee58 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 16 | 0x72ee58 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 17 | 0x72ee68 | (ram, 0x330470, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005d, 8) | inferred |
| 18 | 0x72ee68 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x72ee68 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72ee14\n0x72ee3c"]
    BB1["Block 1\n0x72ee40\n0x72ee40"]
    BB2["Block 2\n0x72ee44\n0x72ee48"]
    BB3["Block 3\n0x72ee4c\n0x72ee58"]
    BB4["Block 4\n0x72ee5c\n0x72ee68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ee14 | 0x72ee3c | 0 | 2 |
| 1 | 0x72ee40 | 0x72ee40 | 1 | 1 |
| 2 | 0x72ee44 | 0x72ee48 | 2 | 2 |
| 3 | 0x72ee4c | 0x72ee58 | 1 | 1 |
| 4 | 0x72ee5c | 0x72ee68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72ee14\n0x72ee3f"]
    BB1["Block 1\n0x72ee40\n0x72ee43"]
    BB2["Block 2\n0x72ee44\n0x72ee4b"]
    BB3["Block 3\n0x72ee4c\n0x72ee5b"]
    BB4["Block 4\n0x72ee5c\n0x72ee6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72ee14 | 0x72ee3f | 11 |
| 1 | 0x72ee40 | 0x72ee43 | 1 |
| 2 | 0x72ee44 | 0x72ee4b | 2 |
| 3 | 0x72ee4c | 0x72ee5b | 4 |
| 4 | 0x72ee5c | 0x72ee6b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskLeanOnVehicle["~CTaskLeanOnVehicle"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskLeanOnVehicle -->|"call"| CleanUpOldReference_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskLeanOnVehicle -->|"call"| SetDeleteCallback_callee
    _CTask_callee["~CTask"]
    _CTaskLeanOnVehicle -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72ee40` | No | Yes | CleanUpOldReference |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x72ee58` | No | Yes | SetDeleteCallback |
| `~CTask` | `CTask` | `0x330470` | `0x72ee68` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825d0` | — | — | INDIRECTION | No | Yes |
| `0x8f9460` | — | — | DATA | No | Yes |
| `0x938c18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
