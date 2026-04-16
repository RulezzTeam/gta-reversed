# Function: `LIB_GamepadState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c9f0` |
| **Signature** | `OSPointerState LIB_GamepadState(int gamepad, int gamepadButton)` |
| **Return Type** | `OSPointerState` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c9f0` .. `0x31c9ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c9f0
 * Signature: OSPointerState LIB_GamepadState(int gamepad, int gamepadButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_GamepadState @ 0x4271cc | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: int | int
 */

OSPointerState LIB_GamepadState(int gamepad,int gamepadButton)

{
  OSPointerState OVar1;
  
  OVar1 = LIB_GamepadState(gamepad,gamepadButton);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c9fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4271cc, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31c9fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c9fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| gamepad | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| gamepadButton | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| gamepad | int | 1 |
| gamepadButton | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSPointerState | (register, 0x4000, 4) |
| gamepad | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c9f0 | — |
| stmt_0 | StmtNode | call | 0x31c9fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4271cc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c9fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c9fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c9fc | (register, 0x4000, 4) = (ram, 0x4271cc, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x4271cc, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31c9fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c9fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9f0\n0x31c9fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c9f0 | 0x31c9fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9f0\n0x31c9ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c9f0 | 0x31c9ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | gamepad | int |
| parameter | gamepadButton | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4271cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_GamepadState["LIB_GamepadState"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> LIB_GamepadState
    InternalIsJustPressed_caller["InternalIsJustPressed"]
    InternalIsJustPressed_caller --> LIB_GamepadState
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> LIB_GamepadState
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> LIB_GamepadState
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> LIB_GamepadState
    InternalIsReleased_caller["InternalIsReleased"]
    InternalIsReleased_caller --> LIB_GamepadState
    LIB_GamepadState_callee["LIB_GamepadState"]
    LIB_GamepadState -->|"call"| LIB_GamepadState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `InternalIsJustPressed` | `CHIDJoystick` | `0x447818` |
| `InternalIsPressed` | `CHIDJoystick` | `0x4478d0` |
| `InternalCacheAnalogValues` | `CHIDJoystick` | `0x4475ac` |
| `InternalIsDoubleTapped` | `CHIDJoystick` | `0x4476fc` |
| `InternalIsReleased` | `CHIDJoystick` | `0x447a78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_GamepadState` | `—` | `0x4271cc` | `0x31c9fc` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446f8c` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446fa8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446fc0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446fd8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446ff0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447008` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447020` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447038` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447050` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447068` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447080` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447098` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4470b0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4470c8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4470e0` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4470f8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4475f8` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447764` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447870` | CHIDJoystick::InternalIsJustPressed | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447938` | CHIDJoystick::InternalIsPressed | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447ad0` | CHIDJoystick::InternalIsReleased | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | LIB_GamepadState | — | DATA | Yes | Yes |
