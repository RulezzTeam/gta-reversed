# Function: `CEventInAir`

> **Qualified Name:** `CEventInAir::CEventInAir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f400` |
| **Signature** | `void CEventInAir(CEventInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventInAir` |
| **Class** | `CEventInAir` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f400` .. `0x32f40f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f400
 * Qualified namespace: CEventInAir
 * Class / struct (namespace): CEventInAir
 * Signature: void CEventInAir(CEventInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventInAir @ 0x549dfc | CEventInAir
 * TYPE: CEventInAir * | CEventInAir
 */

void __thiscall CEventInAir::CEventInAir(CEventInAir *this)

{
  CEventInAir(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f40c` | **CALL** | `` | `(ram, 0x549dfc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f40c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventInAir * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f400 | — |
| stmt_0 | StmtNode | call | 0x32f40c | 0 |
| expr_1 | ExprNode | None (ram, 0x549dfc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f40c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f40c | (ram, 0x549dfc, 8)((register, 0x4000, 8)) |  | (ram, 0x549dfc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f40c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f400\n0x32f40c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f400 | 0x32f40c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f400\n0x32f40f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f400 | 0x32f40f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventInAir * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x549dfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventInAir["CEventInAir"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> CEventInAir
    CEventInAir_callee["CEventInAir"]
    CEventInAir -->|"call"| CEventInAir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventInAir` | `CEventInAir` | `0x549dfc` | `0x32f40c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc0f8` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CEventInAir::CEventInAir | CEventInAir | DATA | Yes | Yes |

## Class Context: `CEventInAir`

```mermaid
classDiagram
    class CEventInAir {
        CEvent super_CEvent
        CEventInAir()
        virtual AffectsPed()
        CEventInAir()
        virtual ~CEventInAir()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92de80`
