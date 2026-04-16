# Function: `OS_GamepadIsConnected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322270` |
| **Signature** | `bool OS_GamepadIsConnected(uint padId, OSGamepadType * setType)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322270` .. `0x32227f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322270
 * Signature: bool OS_GamepadIsConnected(uint padId, OSGamepadType * setType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadIsConnected @ 0x41d6d8 | (global)
 * TYPE: uint | uint
 * TYPE: OSGamepadType * | OSGamepadType
 * TYPE: bool | bool
 */

bool OS_GamepadIsConnected(uint padId,OSGamepadType *setType)

{
  bool bVar1;
  
  bVar1 = OS_GamepadIsConnected(padId,setType);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32227c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x41d6d8, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32227c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32227c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| padId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| setType | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | uint | 1 |
| setType | OSGamepadType * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322270 | — |
| stmt_0 | StmtNode | call | 0x32227c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x41d6d8, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32227c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32227c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32227c | (register, 0x4000, 1) = (ram, 0x41d6d8, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x41d6d8, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32227c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32227c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322270\n0x32227c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322270 | 0x32227c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322270\n0x32227f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322270 | 0x32227f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | uint |
| parameter | setType | OSGamepadType * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41d6d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadIsConnected["OS_GamepadIsConnected"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> OS_GamepadIsConnected
    CapturePad_caller["CapturePad"]
    CapturePad_caller --> OS_GamepadIsConnected
    DoesPadHaveInput_caller["DoesPadHaveInput"]
    DoesPadHaveInput_caller --> OS_GamepadIsConnected
    OS_GamepadIsConnected_callee["OS_GamepadIsConnected"]
    OS_GamepadIsConnected -->|"call"| OS_GamepadIsConnected_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `CapturePad` | `—` | `0x80b2cc` |
| `DoesPadHaveInput` | `—` | `0x80b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadIsConnected` | `—` | `0x41d6d8` | `0x32227c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446ed0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44715c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b138` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b30c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_GamepadIsConnected | — | DATA | Yes | Yes |
