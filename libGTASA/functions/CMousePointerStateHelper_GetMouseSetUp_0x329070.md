# Function: `GetMouseSetUp`

> **Qualified Name:** `CMousePointerStateHelper::GetMouseSetUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329070` |
| **Signature** | `CMouseControllerState GetMouseSetUp(CMouseControllerState * __return_storage_ptr__, CMousePointerStateHelper * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMousePointerStateHelper` |
| **Class** | `CMousePointerStateHelper` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329070` .. `0x32907f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329070
 * Qualified namespace: CMousePointerStateHelper
 * Class / struct (namespace): CMousePointerStateHelper
 * Signature: CMouseControllerState GetMouseSetUp(CMouseControllerState * __return_storage_ptr__, CMousePointerStateHelper * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMouseSetUp @ 0x5dad28 | CMousePointerStateHelper
 * TYPE: CMouseControllerState * | CMouseControllerState
 * TYPE: CMousePointerStateHelper * | CMousePointerStateHelper
 */

void __thiscall
CMousePointerStateHelper::GetMouseSetUp
          (CMouseControllerState *__return_storage_ptr__,CMousePointerStateHelper *this)

{
  GetMouseSetUp(__return_storage_ptr__,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32907c` | **CALL** | `` | `(ram, 0x5dad28, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32907c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | CMouseControllerState * | 1 |
| this | CMousePointerStateHelper * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329070 | — |
| stmt_0 | StmtNode | call | 0x32907c | 0 |
| expr_1 | ExprNode | None (ram, 0x5dad28, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32907c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32907c | (ram, 0x5dad28, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x5dad28, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32907c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329070\n0x32907c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329070 | 0x32907c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329070\n0x32907f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329070 | 0x32907f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | CMouseControllerState * |
| parameter | this | CMousePointerStateHelper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dad28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetMouseSetUp["GetMouseSetUp"]
    ReinitControls_caller["ReinitControls"]
    ReinitControls_caller --> GetMouseSetUp
    OS_ApplicationStartup_caller["OS_ApplicationStartup"]
    OS_ApplicationStartup_caller --> GetMouseSetUp
    GetMouseSetUp_callee["GetMouseSetUp"]
    GetMouseSetUp -->|"call"| GetMouseSetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReinitControls` | `CControllerConfigManager` | `0x5c3e98` |
| `OS_ApplicationStartup` | `—` | `0x80addc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMouseSetUp` | `CMousePointerStateHelper` | `0x5dad28` | `0x32907c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c3ecc` | CControllerConfigManager::ReinitControls | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ae24` | OS_ApplicationStartup | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMousePointerStateHelper::GetMouseSetUp | CMousePointerStateHelper | DATA | Yes | Yes |

## Class Context: `CMousePointerStateHelper`

```mermaid
classDiagram
    class CMousePointerStateHelper {
        bool m_bLeftAndRightInverted
        bool m_bUpAndDownInverted
        GetMouseSetUp()
        GetMouseSetUp()
    }
    note "No inheritance relations found"
```

