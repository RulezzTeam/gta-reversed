# Function: `FillBoatList`

> **Qualified Name:** `CBoat::FillBoatList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330a90` |
| **Signature** | `void FillBoatList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330a90` .. `0x330a9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330a90
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void FillBoatList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillBoatList @ 0x78ebf4 | CBoat
 */

void CBoat::FillBoatList(void)

{
  FillBoatList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330a9c` | **CALL** | `` | `(ram, 0x78ebf4, 8)` | Direct function call |
| 1 | `0x330a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330a90 | — |
| stmt_0 | StmtNode | call | 0x330a9c | 0 |
| expr_1 | ExprNode | None (ram, 0x78ebf4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330a9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330a9c | (ram, 0x78ebf4, 8)() |  | (ram, 0x78ebf4, 8) | inferred |
| 1 | 0x330a9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a90\n0x330a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330a90 | 0x330a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330a90\n0x330a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330a90 | 0x330a9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78ebf4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillBoatList["FillBoatList"]
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> FillBoatList
    FillBoatList_callee["FillBoatList"]
    FillBoatList -->|"call"| FillBoatList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillBoatList` | `CBoat` | `0x78ebf4` | `0x330a9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7bcac4` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CBoat::FillBoatList | CBoat | DATA | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
