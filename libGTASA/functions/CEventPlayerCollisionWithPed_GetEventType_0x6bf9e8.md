# Function: `GetEventType`

> **Qualified Name:** `CEventPlayerCollisionWithPed::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf9e8` |
| **Signature** | `int GetEventType(CEventPlayerCollisionWithPed * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPlayerCollisionWithPed` |
| **Class** | `CEventPlayerCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bf9e8` .. `0x6bf9ef` |

## Function Metadata

**Comment:**

Events.h:469
DWARF DIE: debdb7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventPlayerCollisionWithPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf9e8
 * Qualified namespace: CEventPlayerCollisionWithPed
 * Class / struct (namespace): CEventPlayerCollisionWithPed
 * Signature: int GetEventType(CEventPlayerCollisionWithPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPlayerCollisionWithPed * | CEventPlayerCollisionWithPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.h:469
   DWARF DIE: debdb7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventPlayerCollisionWithPed * this) */

int __thiscall CEventPlayerCollisionWithPed::GetEventType(CEventPlayerCollisionWithPed *this)

{
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bf9ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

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
| this | CEventPlayerCollisionWithPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf9e8 | — |
| stmt_0 | StmtNode | return | 0x6bf9ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf9ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf9ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bf9ec | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9e8\n0x6bf9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf9e8 | 0x6bf9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf9e8\n0x6bf9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf9e8 | 0x6bf9ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCollisionWithPed * |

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
| `0x87de78` | — | — | INDIRECTION | No | Yes |
| `0x8e7068` | — | — | DATA | No | Yes |
| `0x932fa8` | — | — | DATA | No | Yes |

## Class Context: `CEventPlayerCollisionWithPed`

```mermaid
classDiagram
    class CEventPlayerCollisionWithPed {
        CEventPedCollisionWithPed super_CEventPedCollisionWithPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual ~CEventPlayerCollisionWithPed()
        virtual GetEventType()
        virtual Clone()
        virtual 0x0()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932f88`
