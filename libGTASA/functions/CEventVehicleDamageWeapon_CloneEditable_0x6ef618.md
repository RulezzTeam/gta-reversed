# Function: `CloneEditable`

> **Qualified Name:** `CEventVehicleDamageWeapon::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef618` |
| **Signature** | `CEvent * CloneEditable(CEventVehicleDamageWeapon * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventVehicleDamageWeapon` |
| **Class** | `CEventVehicleDamageWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6ef618` .. `0x6ef65f` |

## Function Metadata

**Comment:**

events.h:2795
DWARF DIE: ebe18d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventVehicleDamageWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef618
 * Qualified namespace: CEventVehicleDamageWeapon
 * Class / struct (namespace): CEventVehicleDamageWeapon
 * Signature: CEvent * CloneEditable(CEventVehicleDamageWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventVehicleDamage @ 0x327600 | CEventVehicleDamage
 * TYPE: CEventVehicleDamageWeapon * | CEventVehicleDamageWeapon
 * TYPE: CEventVehicleDamage * | CEventVehicleDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:2795
   DWARF DIE: ebe18d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventVehicleDamageWeapon * this) */

CEvent * __thiscall CEventVehicleDamageWeapon::CloneEditable(CEventVehicleDamageWeapon *this)

{
  CEventVehicleDamage *this_00;
  
  this_00 = CEvent::operator_new(0x30);
                    /* Begin: inline void CEventVehicleDamageWeapon(CEventVehicleDamageWeapon *
                       this, CVehicle * pVehicle, CEntity * pInflictor, eWeaponType weaponUsed) */
  CEventVehicleDamage::CEventVehicleDamage
            (this_00,(this->super_CEventVehicleDamage).m_pVehicle,
             (this->super_CEventVehicleDamage).m_pInflictor,
             (this->super_CEventVehicleDamage).m_eWeaponUsed);
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventVehicleDamage_00934368;
  return (CEvent *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef62c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6ef630` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x6ef630` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x6ef630` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef630` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ef630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ef630` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000002a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ef634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6ef634` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ef63c` | **CALL** | `` | `(ram, 0x327600, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 11 | `0x6ef648` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x6ef650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 13 | `0x6ef650` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934368, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ef650` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ef650` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ef650` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ef650` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 18 | `0x6ef65c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000082, 8)` | Return from current function |
| 19 | `0x6ef65c` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 94 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 96 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleDamageWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef618 | — |
| stmt_0 | StmtNode | call | 0x6ef62c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ef630 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ef630 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef630 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef630 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ef630 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ef630 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000002a, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ef634 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef634 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef634 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6ef63c | 10 |
| expr_21 | ExprNode | None (ram, 0x327600, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_22 | StmtNode | assignment | 0x6ef648 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6ef650 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef650 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934368, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef650 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef650 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ef650 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef650 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6ef65c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef65c | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef62c | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6ef630 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x6ef630 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x6ef630 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6ef630 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ef630 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6ef630 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000002a, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6ef634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6ef634 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ef634 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6ef63c | (ram, 0x327600, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327600, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 11 | 0x6ef648 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6ef650 | *((unique, 0x10000072, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007a, 8) | exact |
| 13 | 0x6ef650 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934368, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934368, 8) | inferred |
| 14 | 0x6ef650 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ef650 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ef650 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ef650 | (unique, 0x1000007a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000012, 8) | inferred |
| 18 | 0x6ef65c | return (unique, 0x10000082, 8) |  | (const, 0x0, 8), (unique, 0x10000082, 8) | inferred |
| 19 | 0x6ef65c | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef618\n0x6ef65c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef618 | 0x6ef65c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef618\n0x6ef65f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef618 | 0x6ef65f | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventVehicleDamageWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x327600, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000082 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    operator_new_callee["operator_new"]
    CloneEditable -->|"call"| operator_new_callee
    CEventVehicleDamage_callee["CEventVehicleDamage"]
    CloneEditable -->|"call"| CEventVehicleDamage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6ef62c` | No | Yes | operator_new |
| `CEventVehicleDamage` | `CEventVehicleDamage` | `0x327600` | `0x6ef63c` | No | Yes | CEventVehicleDamage |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f4f8` | — | — | INDIRECTION | No | Yes |
| `0x8ecf98` | — | — | DATA | No | Yes |
| `0x9343f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleDamageWeapon::CloneEditable | CEventVehicleDamageWeapon | WRITE | Yes | Yes |

## Class Context: `CEventVehicleDamageWeapon`

```mermaid
classDiagram
    class CEventVehicleDamageWeapon {
        CEventVehicleDamage super_CEventVehicleDamage
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventVehicleDamageWeapon()
        virtual GetEventType()
        virtual CloneEditable()
        virtual 0x0()
        virtual ~CEventVehicleDamage()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934358`
