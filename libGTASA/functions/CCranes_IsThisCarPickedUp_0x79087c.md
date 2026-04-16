# Function: `IsThisCarPickedUp`

> **Qualified Name:** `CCranes::IsThisCarPickedUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79087c` |
| **Signature** | `bool IsThisCarPickedUp(float CoorX, float CoorY, CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x79087c` .. `0x790883` |

## Function Metadata

**Comment:**

cranes.cpp:328
DWARF DIE: 1124d5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79087c
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: bool IsThisCarPickedUp(float CoorX, float CoorY, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cranes.cpp:328
   DWARF DIE: 1124d5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCranes::IsThisCarPickedUp(float CoorX,float CoorY,CVehicle *pVehicle)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x790880` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CoorY | (register, 0x5020, 4) | ? | — | — | — | — |
| CoorX | (register, 0x5000, 4) | ? | — | — | — | — |
| pVehicle | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorY | float | 1 |
| CoorX | float | 1 |
| pVehicle | CVehicle * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79087c | — |
| stmt_0 | StmtNode | return | 0x790880 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x790880 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790880 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x790880 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79087c\n0x790880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79087c | 0x790880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79087c\n0x790883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79087c | 0x790883 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorY | float |
| parameter | CoorX | float |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885080` | — | — | INDIRECTION | No | Yes |
| `0x904930` | — | — | DATA | No | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

