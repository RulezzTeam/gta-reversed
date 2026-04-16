# Function: `GetLifeTime`

> **Qualified Name:** `CEventSexyVehicle::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54da24` |
| **Signature** | `int GetLifeTime(CEventSexyVehicle * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventSexyVehicle` |
| **Class** | `CEventSexyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54da24` .. `0x54da2b` |

## Function Metadata

**Comment:**

Events.h:1184
DWARF DIE: 7c42a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventSexyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54da24
 * Qualified namespace: CEventSexyVehicle
 * Class / struct (namespace): CEventSexyVehicle
 * Signature: int GetLifeTime(CEventSexyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSexyVehicle * | CEventSexyVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1184
   DWARF DIE: 7c42a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventSexyVehicle * this) */

int __thiscall CEventSexyVehicle::GetLifeTime(CEventSexyVehicle *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54da28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54da28` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventSexyVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54da24 | — |
| stmt_0 | StmtNode | return | 0x54da28 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54da28 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54da28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54da28 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54da24\n0x54da28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54da24 | 0x54da28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54da24\n0x54da2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54da24 | 0x54da2b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSexyVehicle * |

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
| `0x874d88` | — | — | INDIRECTION | No | Yes |
| `0x8c1700` | — | — | DATA | No | Yes |
| `0x92d898` | — | — | DATA | No | Yes |

## Class Context: `CEventSexyVehicle`

```mermaid
classDiagram
    class CEventSexyVehicle {
        CEvent super_CEvent
        CVehicle * m_pSexyVehicle
        CEventSexyVehicle()
        ~CEventSexyVehicle()
        CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d868`
