# Function: `CTaskSimpleCarWaitToSlowDown`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710100` |
| **Signature** | `void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this, CVehicle * pTargetVehicle, int iSlowType)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x710100` .. `0x710163` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2277
DWARF DIE: f22391
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this, CVehicle * pTargetVehicle, int iSlowType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710100
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this, CVehicle * pTargetVehicle, int iSlowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2277
   DWARF DIE: f22391
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this,
   CVehicle * pTargetVehicle, int iSlowType) */

void __thiscall
CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown
          (CTaskSimpleCarWaitToSlowDown *this,CVehicle *pTargetVehicle,int iSlowType)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitToSlowDown_00936fd8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iSlowType = iSlowType;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71011c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000043, 8)` | Direct function call |
| 1 | `0x71011c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x710130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8)` | Store value to memory address |
| 3 | `0x710130` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936fd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710130` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710130` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x710130` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710130` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x710134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x710134` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x710138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71013c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x71013c` | **CBRANCH** | `` | `(ram, 0x710154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x710150` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 15 | `0x710150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x710150` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x710150` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x710160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 42 | 128 | 86 |
| iSlowType | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iSlowType | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710100 | — |
| block_1 | BlockNode | B1 | 0x710154 | — |
| block_2 | BlockNode | B2 | 0x710140 | — |
| stmt_0 | StmtNode | call | 0x71011c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71011c | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x710130 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710130 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936fd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x710130 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710130 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710130 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710130 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x710134 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710134 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x710138 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x710138 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71013c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x71013c | 13 |
| expr_27 | ExprNode | None (ram, 0x710154, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x710150 | 14 |
| expr_29 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_30 | StmtNode | return | 0x710150 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x710150 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710150 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x710160 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71011c | (ram, 0x32b7f0, 8)((unique, 0x10000043, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000043, 8) | inferred |
| 1 | 0x71011c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x710130 | *((unique, 0x1000003b, 8)) = (unique, 0x1000004b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x1000004b, 8) | exact |
| 3 | 0x710130 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936fd8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936fd8, 8) | inferred |
| 4 | 0x710130 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x710130 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x710130 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x710130 | (unique, 0x1000004b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x710134 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x710134 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x710138 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x710138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x71013c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71013c | if ((unique, 0x31600, 1)) goto (ram, 0x710154, 1) |  | (ram, 0x710154, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x710150 | (ram, 0x325aa0, 8)((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 15 | 0x710150 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x710150 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x710150 | (unique, 0x1000005b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x710160 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x710100\n0x71013c"]
    BB1["Block 1\n0x710154\n0x710160"]
    BB2["Block 2\n0x710140\n0x710150"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710100 | 0x71013c | 0 | 2 |
| 1 | 0x710154 | 0x710160 | 1 | 0 |
| 2 | 0x710140 | 0x710150 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x710100\n0x71013f"]
    BB1["Block 1\n0x710140\n0x710153"]
    BB2["Block 2\n0x710154\n0x710163"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710100 | 0x71013f | 16 |
| 1 | 0x710140 | 0x710153 | 5 |
| 2 | 0x710154 | 0x710163 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iSlowType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarWaitToSlowDown["CTaskSimpleCarWaitToSlowDown"]
    CTaskSimpleCarWaitToSlowDown_caller["CTaskSimpleCarWaitToSlowDown"]
    CTaskSimpleCarWaitToSlowDown_caller --> CTaskSimpleCarWaitToSlowDown
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarWaitToSlowDown -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarWaitToSlowDown -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarWaitToSlowDown` | `CTaskSimpleCarWaitToSlowDown` | `0x326260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x71011c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x710150` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441e0` | — | — | DATA | No | Yes |
| `0x32626c` | CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | COMPUTED_CALL | Yes | Yes |
| `0x8810c0` | — | — | INDIRECTION | No | Yes |
| `0x8f3df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarWaitToSlowDown::CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
