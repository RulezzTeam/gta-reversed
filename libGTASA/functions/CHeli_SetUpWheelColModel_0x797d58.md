# Function: `SetUpWheelColModel`

> **Qualified Name:** `CHeli::SetUpWheelColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x797d58` |
| **Signature** | `bool SetUpWheelColModel(CHeli * this, CColModel * pColModel)` |
| **Return Type** | `bool` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x797d58` .. `0x797d5f` |

## Function Metadata

**Comment:**

Heli.h:107
DWARF DIE: 1150c95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool SetUpWheelColModel(CHeli * this, CColModel * pColModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x797d58
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: bool SetUpWheelColModel(CHeli * this, CColModel * pColModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CColModel * | CColModel
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.h:107
   DWARF DIE: 1150c95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool SetUpWheelColModel(CHeli * this, CColModel * pColModel) */

bool __thiscall CHeli::SetUpWheelColModel(CHeli *this,CColModel *pColModel)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x797d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x797d5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColModel | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColModel | CColModel * | 1 |
| this | CHeli * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x797d58 | — |
| stmt_0 | StmtNode | return | 0x797d5c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x797d5c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x797d5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x797d5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x797d58\n0x797d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x797d58 | 0x797d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x797d58\n0x797d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x797d58 | 0x797d5f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColModel | CColModel * |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885340` | — | — | INDIRECTION | No | Yes |
| `0x905488` | — | — | DATA | No | Yes |
| `0x796d58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93c628` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
