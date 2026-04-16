# Function: `GetLifeTime`

> **Qualified Name:** `CEventCopCarBeingStolen::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e6f4` |
| **Signature** | `int GetLifeTime(CEventCopCarBeingStolen * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e6f4` .. `0x54e6fb` |

## Function Metadata

**Comment:**

Events.h:2713
DWARF DIE: 7c5d53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventCopCarBeingStolen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e6f4
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: int GetLifeTime(CEventCopCarBeingStolen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2713
   DWARF DIE: 7c5d53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventCopCarBeingStolen * this) */

int __thiscall CEventCopCarBeingStolen::GetLifeTime(CEventCopCarBeingStolen *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e6f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e6f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventCopCarBeingStolen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e6f4 | — |
| stmt_0 | StmtNode | return | 0x54e6f8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e6f8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e6f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e6f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e6f4\n0x54e6f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e6f4 | 0x54e6f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e6f4\n0x54e6fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e6f4 | 0x54e6fb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCopCarBeingStolen * |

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
| `0x874f78` | — | — | INDIRECTION | No | Yes |
| `0x8c1d28` | — | — | DATA | No | Yes |
| `0x92e248` | — | — | DATA | No | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
