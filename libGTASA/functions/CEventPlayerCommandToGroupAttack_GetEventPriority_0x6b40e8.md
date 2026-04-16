# Function: `GetEventPriority`

> **Qualified Name:** `CEventPlayerCommandToGroupAttack::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b40e8` |
| **Signature** | `int GetEventPriority(CEventPlayerCommandToGroupAttack * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPlayerCommandToGroupAttack` |
| **Class** | `CEventPlayerCommandToGroupAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6b40e8` .. `0x6b40ef` |

## Function Metadata

**Comment:**

Events.h:3548
DWARF DIE: da8b7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventPlayerCommandToGroupAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b40e8
 * Qualified namespace: CEventPlayerCommandToGroupAttack
 * Class / struct (namespace): CEventPlayerCommandToGroupAttack
 * Signature: int GetEventPriority(CEventPlayerCommandToGroupAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPlayerCommandToGroupAttack * | CEventPlayerCommandToGroupAttack
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.h:3548
   DWARF DIE: da8b7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventPlayerCommandToGroupAttack * this) */

int __thiscall
CEventPlayerCommandToGroupAttack::GetEventPriority(CEventPlayerCommandToGroupAttack *this)

{
  return 0x2c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b40ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6b40ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroupAttack * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b40e8 | — |
| stmt_0 | StmtNode | return | 0x6b40ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b40ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b40ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6b40ec | (register, 0x4000, 4) = copy((const, 0x2c, 4)) | (register, 0x4000, 4) | (const, 0x2c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b40e8\n0x6b40ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b40e8 | 0x6b40ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b40e8\n0x6b40ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b40e8 | 0x6b40ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroupAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d798` | — | — | INDIRECTION | No | Yes |
| `0x8e4490` | — | — | DATA | No | Yes |
| `0x9326b0` | — | — | DATA | No | Yes |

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
