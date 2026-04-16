# Function: `CDummy`

> **Qualified Name:** `CDummy::CDummy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca468` |
| **Signature** | `void CDummy(CDummy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDummy` |
| **Class** | `CDummy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5ca468` .. `0x5ca4ab` |

## Function Metadata

**Comment:**

Dummy.cpp:13
DWARF DIE: 9a6ec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CDummy(CDummy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca468
 * Qualified namespace: CDummy
 * Class / struct (namespace): CDummy
 * Signature: void CDummy(CDummy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEntity @ 0x328300 | CEntity
 * TYPE: CDummy * | CDummy
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 */

/* Dummy.cpp:13
   DWARF DIE: 9a6ec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CDummy(CDummy * this) */

void __thiscall CDummy::CDummy(CDummy *this)

{
  CEntityInfo CVar1;
  
  CEntity::CEntity(&this->super_CEntity);
                    /* Begin: inline void SetTypeDummy(CEntity * this) */
  CVar1 = (this->super_CEntity).m_info;
  (this->super_CEntity).super_CPlaceable._vptr_CPlaceable = (_func_int **)&PTR__CDummy_0092fe18;
  (this->super_CEntity).m_info = (CEntityInfo)((byte)CVar1 & 0xf8 | 5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca478` | **CALL** | `` | `(ram, 0x328300, 8), (unique, 0x10000059, 8)` | Direct function call |
| 1 | `0x5ca478` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ca480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5ca480` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca488` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000061, 1), (const, 0xf8, 1)` | Bitwise AND |
| 6 | `0x5ca488` | **CAST** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x5ca490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 8 | `0x5ca490` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92fe18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ca490` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ca490` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ca490` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ca490` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x5ca498` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x5, 1)` | Bitwise OR |
| 14 | `0x5ca49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006a, 1)` | Store value to memory address |
| 15 | `0x5ca49c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ca49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ca49c` | **CAST** | `(unique, 0x1000006a, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 18 | `0x5ca4a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 94 | 9 |
| CVar1 | (unique, 0x4a100, 1) | ? | — | 21 | 95 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDummy * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca468 | — |
| stmt_0 | StmtNode | call | 0x5ca478 | 0 |
| expr_1 | ExprNode | None (ram, 0x328300, 8), (unique, 0x10000059, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca478 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5ca480 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca480 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca480 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca488 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000061, 1), (const, 0xf8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca488 | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5ca490 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000062, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca490 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92fe18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca490 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca490 | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca490 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca490 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ca498 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x5, 1) | — | — |
| stmt_28 | StmtNode | store | 0x5ca49c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006a, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca49c | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca49c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x5a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca49c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x5a100, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5ca4a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca478 | (ram, 0x328300, 8)((unique, 0x10000059, 8)) |  | (ram, 0x328300, 8), (unique, 0x10000059, 8) | inferred |
| 1 | 0x5ca478 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5ca480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5ca480 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ca480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x5ca488 | (unique, 0x24300, 1) = int_and((unique, 0x10000061, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000061, 1), (const, 0xf8, 1) | inferred |
| 6 | 0x5ca488 | (unique, 0x10000061, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x5ca490 | *((unique, 0x10000051, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x10000062, 8) | exact |
| 8 | 0x5ca490 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92fe18, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92fe18, 8) | inferred |
| 9 | 0x5ca490 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ca490 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ca490 | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5ca490 | (unique, 0x10000062, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x5ca498 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x5, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x5, 1) | inferred |
| 14 | 0x5ca49c | *((unique, 0xbc00, 8)) = (unique, 0x1000006a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000006a, 1) | exact |
| 15 | 0x5ca49c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ca49c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x5a, 8) | inferred |
| 17 | 0x5ca49c | (unique, 0x1000006a, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x1000006a, 1) | (unique, 0x5a100, 1) | inferred |
| 18 | 0x5ca4a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca468\n0x5ca4a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca468 | 0x5ca4a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca468\n0x5ca4ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca468 | 0x5ca4ab | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDummy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328300, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CDummy["CDummy"]
    CDummy_caller["CDummy"]
    CDummy_caller --> CDummy
    CEntity_callee["CEntity"]
    CDummy -->|"call"| CEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CDummy` | `CDummy` | `0x321220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEntity` | `CEntity` | `0x328300` | `0x5ca478` | No | Yes | CEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419c0` | — | — | DATA | No | Yes |
| `0x32122c` | CDummy::CDummy | CDummy | COMPUTED_CALL | Yes | Yes |
| `0x878228` | — | — | INDIRECTION | No | Yes |
| `0x8ce928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDummy::CDummy | CDummy | WRITE | Yes | Yes |

## Class Context: `CDummy`

```mermaid
classDiagram
    class CDummy {
        CEntity super_CEntity
        operator_delete()
        CDummy()
        ~CDummy()
        operator_new()
        CDummy()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fe08`
