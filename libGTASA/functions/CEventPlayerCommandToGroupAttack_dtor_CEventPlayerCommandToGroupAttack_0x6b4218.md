# Function: `~CEventPlayerCommandToGroupAttack`

> **Qualified Name:** `CEventPlayerCommandToGroupAttack::~CEventPlayerCommandToGroupAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b4218` |
| **Signature** | `void ~CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroupAttack` |
| **Class** | `CEventPlayerCommandToGroupAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6b4218` .. `0x6b423b` |

## Function Metadata

**Comment:**

Events.h:3316
DWARF DIE: dba412
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b4218
 * Qualified namespace: CEventPlayerCommandToGroupAttack
 * Class / struct (namespace): CEventPlayerCommandToGroupAttack
 * Signature: void ~CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventPlayerCommandToGroup @ 0x32af90 | CEventPlayerCommandToGroup
 * CALLEE: operator_delete @ 0x327470 | CEvent
 * TYPE: CEventPlayerCommandToGroupAttack * | CEventPlayerCommandToGroupAttack
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.h:3316
   DWARF DIE: dba412
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventPlayerCommandToGroupAttack(CEventPlayerCommandToGroupAttack
   * this) */

void __thiscall
CEventPlayerCommandToGroupAttack::~CEventPlayerCommandToGroupAttack
          (CEventPlayerCommandToGroupAttack *this)

{
  CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup(&this->super_CEventPlayerCommandToGroup);
  CEvent::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b4228` | **CALL** | `` | `(ram, 0x32af90, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x6b4228` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b4238` | **CALL** | `` | `(ram, 0x327470, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6b4238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroupAttack * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b4218 | — |
| stmt_0 | StmtNode | call | 0x6b4228 | 0 |
| expr_1 | ExprNode | None (ram, 0x32af90, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b4228 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6b4238 | 2 |
| expr_5 | ExprNode | None (ram, 0x327470, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6b4238 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b4228 | (ram, 0x32af90, 8)((unique, 0x10000012, 8)) |  | (ram, 0x32af90, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x6b4228 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6b4238 | (ram, 0x327470, 8)((register, 0x4000, 8)) |  | (ram, 0x327470, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6b4238 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4218\n0x6b4238"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b4218 | 0x6b4238 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b4218\n0x6b423b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b4218 | 0x6b423b | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroupAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32af90, 8) |
| call_arg | callee: (ram, 0x327470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPlayerCommandToGroupAttack["~CEventPlayerCommandToGroupAttack"]
    _CEventPlayerCommandToGroup_callee["~CEventPlayerCommandToGroup"]
    _CEventPlayerCommandToGroupAttack -->|"call"| _CEventPlayerCommandToGroup_callee
    operator_delete_callee["operator_delete"]
    _CEventPlayerCommandToGroupAttack -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventPlayerCommandToGroup` | `CEventPlayerCommandToGroup` | `0x32af90` | `0x6b4228` | No | Yes | ~CEventPlayerCommandToGroup |
| `operator_delete` | `CEvent` | `0x327470` | `0x6b4238` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d7d8` | — | — | INDIRECTION | No | Yes |
| `0x8e5628` | — | — | DATA | No | Yes |
| `0x9326a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPlayerCommandToGroupAttack::~CEventPlayerCommandToGroupAttack | CEventPlayerCommandToGroupAttack | WRITE | Yes | Yes |

## Class Context: `CEventPlayerCommandToGroupAttack`

```mermaid
classDiagram
    class CEventPlayerCommandToGroupAttack {
        CEventPlayerCommandToGroup super_CEventPlayerCommandToGroup
        virtual AffectsPedGroup()
        virtual GetEventPriority()
        virtual ~CEventPlayerCommandToGroupAttack()
        virtual GetEventType()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932688`
