# Function: `Clone`

> **Qualified Name:** `CEventOnFire::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf740` |
| **Signature** | `CEvent * Clone(CEventOnFire * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventOnFire` |
| **Class** | `CEventOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6bf740` .. `0x6bf77b` |

## Function Metadata

**Comment:**

Events.h:2095
DWARF DIE: deb94b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf740
 * Qualified namespace: CEventOnFire
 * Class / struct (namespace): CEventOnFire
 * Signature: CEvent * Clone(CEventOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * TYPE: CEventOnFire * | CEventOnFire
 * TYPE: CEvent * | CEvent
 */

/* Events.h:2095
   DWARF DIE: deb94b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventOnFire * this) */

CEvent * __thiscall CEventOnFire::Clone(CEventOnFire *this)

{
  CEvent *this_00;
  
  this_00 = CEvent::operator_new(0x10);
                    /* Begin: inline void CEventOnFire(CEventOnFire * this) */
  CEvent::CEvent(this_00);
  this_00->_vptr_CEvent = (_func_int **)&PTR__CEvent_00932db0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 1 | `0x6bf758` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6bf764` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x6bf76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 4 | `0x6bf76c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x932db0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf76c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bf76c` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 7 | `0x6bf778` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 70 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventOnFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventOnFire * | (register, 0x4000, 8) |
| this_00 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf740 | — |
| stmt_0 | StmtNode | call | 0x6bf750 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bf758 | 1 |
| expr_3 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bf764 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6bf76c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf76c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x932db0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf76c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf76c | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8) | — | — |
| stmt_14 | StmtNode | return | 0x6bf778 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf750 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 1 | 0x6bf758 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6bf764 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x6bf76c | *((unique, 0x1000001a, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x10000022, 8) | exact |
| 4 | 0x6bf76c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x932db0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x932db0, 8) | inferred |
| 5 | 0x6bf76c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bf76c | (unique, 0x10000022, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8) | inferred |
| 7 | 0x6bf778 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf740\n0x6bf778"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf740 | 0x6bf778 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf740\n0x6bf77b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf740 | 0x6bf77b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    Clone -->|"call"| CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEvent` | `0x327c00` | `0x6bf750` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6bf758` | No | Yes | CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87de20` | — | — | INDIRECTION | No | Yes |
| `0x8e6f30` | — | — | DATA | No | Yes |
| `0x932dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventOnFire::Clone | CEventOnFire | WRITE | Yes | Yes |

## Class Context: `CEventOnFire`

```mermaid
classDiagram
    class CEventOnFire {
        CEvent super_CEvent
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventOnFire()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932da0`
