# Function: `~CTaskComplexDiveFromAttachedEntityAndGetUp`

> **Qualified Name:** `CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7202a8` |
| **Signature** | `void ~CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Class** | `CTaskComplexDiveFromAttachedEntityAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7202a8` .. `0x7202ef` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:835
DWARF DIE: f5a96e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7202a8
 * Qualified namespace: CTaskComplexDiveFromAttachedEntityAndGetUp
 * Class / struct (namespace): CTaskComplexDiveFromAttachedEntityAndGetUp
 * Signature: void ~CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexDiveFromAttachedEntityAndGetUp * | CTaskComplexDiveFromAttachedEntityAndGetUp
 * TYPE: CVehicle * * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:835
   DWARF DIE: f5a96e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp * this) */

void __thiscall
CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp
          (CTaskComplexDiveFromAttachedEntityAndGetUp *this)

{
  CVehicle *this_00;
  CVehicle **ppAddress;
  
                    /* Begin: inline void
                       ~CTaskComplexEvasiveDiveAndGetUp(CTaskComplexEvasiveDiveAndGetUp * this) */
  (this->super_CTaskComplexEvasiveDiveAndGetUp).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937ab8;
  ppAddress = &(this->super_CTaskComplexEvasiveDiveAndGetUp).m_pTargetVehicle;
  this_00 = *ppAddress;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7202c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 1 | `0x7202c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7202c8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7202c8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7202c8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7202c8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7202c8` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x7202cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x7202cc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7202cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7202d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7202d0` | **CBRANCH** | `` | `(ram, 0x7202d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7202d4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 13 | `0x7202d4` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x7202d4` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x7202dc` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000074, 8)` | Direct function call |
| 16 | `0x7202dc` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x7202ec` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7202ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 110 | 61 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 109 | 78 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 108 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDiveFromAttachedEntityAndGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7202a8 | — |
| block_1 | BlockNode | B1 | 0x7202d4 | — |
| block_2 | BlockNode | B2 | 0x7202d8 | — |
| stmt_0 | StmtNode | store | 0x7202c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7202c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7202c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7202c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7202c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7202c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7202c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7202cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7202cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7202cc | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7202d0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7202d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7202d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7202d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7202d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7202d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7202dc | 15 |
| expr_31 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000074, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7202dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7202ec | 17 |
| expr_35 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7202ec | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7202c8 | *((unique, 0x10000054, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | exact |
| 1 | 0x7202c8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937ab8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937ab8, 8) | inferred |
| 2 | 0x7202c8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7202c8 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7202c8 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7202c8 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7202c8 | (unique, 0x1000005c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x7202cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x7202cc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7202cc | (register, 0x4008, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 10 | 0x7202d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7202d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7202d8, 1) |  | (ram, 0x7202d8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7202d4 | (ram, 0x32e120, 8)((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 13 | 0x7202d4 | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7202d4 | (unique, 0x1000006c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x7202dc | (ram, 0x31e360, 8)((unique, 0x10000074, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000074, 8) | inferred |
| 16 | 0x7202dc | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x7202ec | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7202ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7202a8\n0x7202d0"]
    BB1["Block 1\n0x7202d4\n0x7202d4"]
    BB2["Block 2\n0x7202d8\n0x7202ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7202a8 | 0x7202d0 | 0 | 2 |
| 1 | 0x7202d4 | 0x7202d4 | 1 | 1 |
| 2 | 0x7202d8 | 0x7202ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7202a8\n0x7202d3"]
    BB1["Block 1\n0x7202d4\n0x7202d7"]
    BB2["Block 2\n0x7202d8\n0x7202ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7202a8 | 0x7202d3 | 11 |
| 1 | 0x7202d4 | 0x7202d7 | 1 |
| 2 | 0x7202d8 | 0x7202ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDiveFromAttachedEntityAnd... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexDiveFromAttachedEntityAndGetUp["~CTaskComplexDiveFromAttachedEntityAndGetUp"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexDiveFromAttachedEntityAndGetUp -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexDiveFromAttachedEntityAndGetUp -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexDiveFromAttachedEntityAndGetUp -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7202d4` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x7202dc` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x7202ec` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881c68` | — | — | INDIRECTION | No | Yes |
| `0x8f6d40` | — | — | DATA | No | Yes |
| `0x937f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDiveFromAttachedEntityAndGetUp::~CTaskComplexDiveFromAttachedEntityAndGetUp | CTaskComplexDiveFromAttachedEntityAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDiveFromAttachedEntityAndGetUp`

```mermaid
classDiagram
    class CTaskComplexDiveFromAttachedEntityAndGetUp {
        CTaskComplexEvasiveDiveAndGetUp super_CTaskComplexEvasiveDiveAndGetUp
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
        virtual ControlSubTask()
        virtual ~CTaskComplexDiveFromAttachedEntityAndGetUp()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937f38`
