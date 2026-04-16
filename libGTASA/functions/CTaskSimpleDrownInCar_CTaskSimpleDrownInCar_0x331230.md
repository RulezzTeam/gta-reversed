# Function: `CTaskSimpleDrownInCar`

> **Qualified Name:** `CTaskSimpleDrownInCar::CTaskSimpleDrownInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331230` |
| **Signature** | `void CTaskSimpleDrownInCar(CTaskSimpleDrownInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDrownInCar` |
| **Class** | `CTaskSimpleDrownInCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331230` .. `0x33123f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331230
 * Qualified namespace: CTaskSimpleDrownInCar
 * Class / struct (namespace): CTaskSimpleDrownInCar
 * Signature: void CTaskSimpleDrownInCar(CTaskSimpleDrownInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDrownInCar @ 0x6f0920 | CTaskSimpleDrownInCar
 * TYPE: CTaskSimpleDrownInCar * | CTaskSimpleDrownInCar
 */

void __thiscall CTaskSimpleDrownInCar::CTaskSimpleDrownInCar(CTaskSimpleDrownInCar *this)

{
  CTaskSimpleDrownInCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33123c` | **CALL** | `` | `(ram, 0x6f0920, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33123c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDrownInCar * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331230 | — |
| stmt_0 | StmtNode | call | 0x33123c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f0920, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33123c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33123c | (ram, 0x6f0920, 8)((register, 0x4000, 8)) |  | (ram, 0x6f0920, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33123c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331230\n0x33123c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331230 | 0x33123c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331230\n0x33123f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331230 | 0x33123f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDrownInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDrownInCar["CTaskSimpleDrownInCar"]
    CTaskSimpleDrownInCar_callee["CTaskSimpleDrownInCar"]
    CTaskSimpleDrownInCar -->|"call"| CTaskSimpleDrownInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDrownInCar` | `CTaskSimpleDrownInCar` | `0x6f0920` | `0x33123c` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleDrownInCar::CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDrownInCar`

```mermaid
classDiagram
    class CTaskSimpleDrownInCar {
        CTaskSimple super_CTaskSimple
        CTaskSimpleDrownInCar()
        CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ~CTaskSimpleDrownInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934748`
