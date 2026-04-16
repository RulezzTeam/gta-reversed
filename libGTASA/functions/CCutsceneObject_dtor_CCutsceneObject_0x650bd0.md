# Function: `~CCutsceneObject`

> **Qualified Name:** `CCutsceneObject::~CCutsceneObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650bd0` |
| **Signature** | `void ~CCutsceneObject(CCutsceneObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneObject` |
| **Class** | `CCutsceneObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x650bd0` .. `0x650be3` |

## Function Metadata

**Comment:**

CutsceneObject.cpp:71
DWARF DIE: bf0ae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CCutsceneObject(CCutsceneObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650bd0
 * Qualified namespace: CCutsceneObject
 * Class / struct (namespace): CCutsceneObject
 * Signature: void ~CCutsceneObject(CCutsceneObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CObject @ 0x31f230 | CObject
 * TYPE: CCutsceneObject * | CCutsceneObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneObject.cpp:71
   DWARF DIE: bf0ae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CCutsceneObject(CCutsceneObject * this) */

void __thiscall CCutsceneObject::~CCutsceneObject(CCutsceneObject *this)

{
  (this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CCutsceneObject_00930f10;
  CObject::~CObject(&this->super_CObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000039, 8)` | Store value to memory address |
| 1 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x930f10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x650bdc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x650bdc` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x650be0` | **CALL** | `` | `(ram, 0x31f230, 8), (unique, 0x10000041, 8)` | Direct function call |
| 9 | `0x650be0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x650be0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 29 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCutsceneObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650bd0 | — |
| stmt_0 | StmtNode | store | 0x650bdc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x650bdc | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x930f10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650bdc | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x650bdc | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x650bdc | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x650bdc | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x650bdc | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x650bdc | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | call | 0x650be0 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f230, 8), (unique, 0x10000041, 8) | — | — |
| stmt_18 | StmtNode | return | 0x650be0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x650be0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650bdc | *((unique, 0x10000031, 8)) = (unique, 0x10000039, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000039, 8) | exact |
| 1 | 0x650bdc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x930f10, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x930f10, 8) | inferred |
| 2 | 0x650bdc | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x650bdc | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x650bdc | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x650bdc | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 6 | 0x650bdc | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 7 | 0x650bdc | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x650be0 | (ram, 0x31f230, 8)((unique, 0x10000041, 8)) |  | (ram, 0x31f230, 8), (unique, 0x10000041, 8) | inferred |
| 9 | 0x650be0 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x650be0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650bd0\n0x650be0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650bd0 | 0x650be0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x650bd0\n0x650be3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650bd0 | 0x650be3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCutsceneObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 8) |
| call_arg | callee: (ram, 0x31f230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CCutsceneObject["~CCutsceneObject"]
    _CObject_callee["~CObject"]
    _CCutsceneObject -->|"call"| _CObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CObject` | `CObject` | `0x31f230` | `0x650be0` | No | Yes | ~CObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b2e8` | — | — | INDIRECTION | No | Yes |
| `0x8db960` | — | — | DATA | No | Yes |
| `0x930f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCutsceneObject::~CCutsceneObject | CCutsceneObject | DATA | Yes | Yes |

## Class Context: `CCutsceneObject`

```mermaid
classDiagram
    class CCutsceneObject {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CCutsceneObject()
        virtual SetupLighting()
        virtual RemoveLighting()
        CCutsceneObject()
        virtual ~CCutsceneObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930f00`
