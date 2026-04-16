# Function: `CTaskSimpleWaitForPizza`

> **Qualified Name:** `CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3270f0` |
| **Signature** | `void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitForPizza` |
| **Class** | `CTaskSimpleWaitForPizza` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3270f0` .. `0x3270ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3270f0
 * Qualified namespace: CTaskSimpleWaitForPizza
 * Class / struct (namespace): CTaskSimpleWaitForPizza
 * Signature: void CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleWaitForPizza @ 0x6f4c78 | CTaskSimpleWaitForPizza
 * TYPE: CTaskSimpleWaitForPizza * | CTaskSimpleWaitForPizza
 */

void __thiscall CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza(CTaskSimpleWaitForPizza *this)

{
  CTaskSimpleWaitForPizza(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3270fc` | **CALL** | `` | `(ram, 0x6f4c78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3270fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleWaitForPizza * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3270f0 | — |
| stmt_0 | StmtNode | call | 0x3270fc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f4c78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3270fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3270fc | (ram, 0x6f4c78, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4c78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3270fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270f0\n0x3270fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3270f0 | 0x3270fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3270f0\n0x3270ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3270f0 | 0x3270ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitForPizza * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f4c78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitForPizza["CTaskSimpleWaitForPizza"]
    CTaskSimpleWaitForPizza_callee["CTaskSimpleWaitForPizza"]
    CTaskSimpleWaitForPizza -->|"call"| CTaskSimpleWaitForPizza_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleWaitForPizza` | `CTaskSimpleWaitForPizza` | `0x6f4c78` | `0x3270fc` | No | No |  |

## Reference Graph

**Incoming:** 0 | **Outgoing:** 1

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleWaitForPizza::CTaskSimpleWaitForPizza | CTaskSimpleWaitForPizza | DATA | Yes | Yes |

## Class Context: `CTaskSimpleWaitForPizza`

```mermaid
classDiagram
    class CTaskSimpleWaitForPizza {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        CTaskSimpleWaitForPizza()
        CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ~CTaskSimpleWaitForPizza()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9350a0`
