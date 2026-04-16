# Function: `GetEventType`

> **Qualified Name:** `CEventCarUpsideDown::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e9b4` |
| **Signature** | `int GetEventType(CEventCarUpsideDown * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventCarUpsideDown` |
| **Class** | `CEventCarUpsideDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e9b4` .. `0x54e9bb` |

## Function Metadata

**Comment:**

Events.h:2966
DWARF DIE: 7c6358
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventCarUpsideDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e9b4
 * Qualified namespace: CEventCarUpsideDown
 * Class / struct (namespace): CEventCarUpsideDown
 * Signature: int GetEventType(CEventCarUpsideDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventCarUpsideDown * | CEventCarUpsideDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2966
   DWARF DIE: 7c6358
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventCarUpsideDown * this) */

int __thiscall CEventCarUpsideDown::GetEventType(CEventCarUpsideDown *this)

{
  return 0x2d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e9b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e9b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |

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
| this | CEventCarUpsideDown * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e9b4 | — |
| stmt_0 | StmtNode | return | 0x54e9b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e9b8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x2d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e9b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e9b8 | (register, 0x4000, 4) = copy((const, 0x2d, 4)) | (register, 0x4000, 4) | (const, 0x2d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e9b4\n0x54e9b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e9b4 | 0x54e9b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e9b4\n0x54e9bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e9b4 | 0x54e9bb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventCarUpsideDown * |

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
| `0x874ff0` | — | — | INDIRECTION | No | Yes |
| `0x8c1ea0` | — | — | DATA | No | Yes |
| `0x92e4b0` | — | — | DATA | No | Yes |

## Class Context: `CEventCarUpsideDown`

```mermaid
classDiagram
    class CEventCarUpsideDown {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        ~CEventCarUpsideDown()
        CEventCarUpsideDown()
        CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e490`
