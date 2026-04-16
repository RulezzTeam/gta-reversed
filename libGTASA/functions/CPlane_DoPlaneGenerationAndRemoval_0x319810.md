# Function: `DoPlaneGenerationAndRemoval`

> **Qualified Name:** `CPlane::DoPlaneGenerationAndRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319810` |
| **Signature** | `void DoPlaneGenerationAndRemoval(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319810` .. `0x31981f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319810
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void DoPlaneGenerationAndRemoval(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPlaneGenerationAndRemoval @ 0x79c8f4 | CPlane
 */

void CPlane::DoPlaneGenerationAndRemoval(void)

{
  DoPlaneGenerationAndRemoval();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31981c` | **CALL** | `` | `(ram, 0x79c8f4, 8)` | Direct function call |
| 1 | `0x31981c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319810 | — |
| stmt_0 | StmtNode | call | 0x31981c | 0 |
| expr_1 | ExprNode | None (ram, 0x79c8f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31981c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31981c | (ram, 0x79c8f4, 8)() |  | (ram, 0x79c8f4, 8) | inferred |
| 1 | 0x31981c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319810\n0x31981c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319810 | 0x31981c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319810\n0x31981f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319810 | 0x31981f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79c8f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPlaneGenerationAndRemoval["DoPlaneGenerationAndRemoval"]
    GenerateRandomCars_caller["GenerateRandomCars"]
    GenerateRandomCars_caller --> DoPlaneGenerationAndRemoval
    DoPlaneGenerationAndRemoval_callee["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval -->|"call"| DoPlaneGenerationAndRemoval_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRandomCars` | `CCarCtrl` | `0x4abb3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` | `0x31981c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4abc60` | CCarCtrl::GenerateRandomCars | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPlane::DoPlaneGenerationAndRemoval | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
