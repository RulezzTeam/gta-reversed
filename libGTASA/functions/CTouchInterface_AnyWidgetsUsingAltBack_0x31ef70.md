# Function: `AnyWidgetsUsingAltBack`

> **Qualified Name:** `CTouchInterface::AnyWidgetsUsingAltBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ef70` |
| **Signature** | `bool AnyWidgetsUsingAltBack(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ef70` .. `0x31ef7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ef70
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool AnyWidgetsUsingAltBack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnyWidgetsUsingAltBack @ 0x471b84 | CTouchInterface
 * TYPE: bool | bool
 */

bool CTouchInterface::AnyWidgetsUsingAltBack(void)

{
  bool bVar1;
  
  bVar1 = AnyWidgetsUsingAltBack();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ef7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x471b84, 8)` | Direct function call |
| 1 | `0x31ef7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ef70 | — |
| stmt_0 | StmtNode | call | 0x31ef7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x471b84, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ef7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ef7c | (register, 0x4000, 1) = (ram, 0x471b84, 8)() | (register, 0x4000, 1) | (ram, 0x471b84, 8) | inferred |
| 1 | 0x31ef7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef70\n0x31ef7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ef70 | 0x31ef7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef70\n0x31ef7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ef70 | 0x31ef7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471b84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AnyWidgetsUsingAltBack["AnyWidgetsUsingAltBack"]
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> AnyWidgetsUsingAltBack
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> AnyWidgetsUsingAltBack
    AnyWidgetsUsingAltBack_callee["AnyWidgetsUsingAltBack"]
    AnyWidgetsUsingAltBack -->|"call"| AnyWidgetsUsingAltBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnyWidgetsUsingAltBack` | `CTouchInterface` | `0x471b84` | `0x31ef7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e03f8` | CPad::GetEscapeJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b0f8` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

