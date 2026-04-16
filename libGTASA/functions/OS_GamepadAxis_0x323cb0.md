# Function: `OS_GamepadAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323cb0` |
| **Signature** | `float OS_GamepadAxis(uint padId, uint axisId)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323cb0` .. `0x323cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323cb0
 * Signature: float OS_GamepadAxis(uint padId, uint axisId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadAxis @ 0x41d754 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 */

float OS_GamepadAxis(uint padId,uint axisId)

{
  float fVar1;
  
  fVar1 = OS_GamepadAxis(padId,axisId);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323cbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x41d754, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| padId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| axisId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| padId | uint | 1 |
| axisId | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323cb0 | — |
| stmt_0 | StmtNode | call | 0x323cbc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x41d754, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323cbc | (register, 0x5000, 4) = (ram, 0x41d754, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x41d754, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x323cbc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cb0\n0x323cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323cb0 | 0x323cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cb0\n0x323cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323cb0 | 0x323cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | padId | uint |
| parameter | axisId | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41d754, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadAxis["OS_GamepadAxis"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> OS_GamepadAxis
    InternalIsReleasedNegative_caller["InternalIsReleasedNegative"]
    InternalIsReleasedNegative_caller --> OS_GamepadAxis
    InternalIsReleasedPositive_caller["InternalIsReleasedPositive"]
    InternalIsReleasedPositive_caller --> OS_GamepadAxis
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> OS_GamepadAxis
    CapturePad_caller["CapturePad"]
    CapturePad_caller --> OS_GamepadAxis
    DoesPadHaveInput_caller["DoesPadHaveInput"]
    DoesPadHaveInput_caller --> OS_GamepadAxis
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> OS_GamepadAxis
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> OS_GamepadAxis
    OS_GamepadAxis_callee["OS_GamepadAxis"]
    OS_GamepadAxis -->|"call"| OS_GamepadAxis_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `InternalIsReleasedNegative` | `CHIDJoystick` | `0x447b88` |
| `InternalIsReleasedPositive` | `CHIDJoystick` | `0x447c10` |
| `InternalIsPressed` | `CHIDJoystick` | `0x4478d0` |
| `CapturePad` | `—` | `0x80b2cc` |
| `DoesPadHaveInput` | `—` | `0x80b120` |
| `InternalCacheAnalogValues` | `CHIDJoystick` | `0x4475ac` |
| `InternalIsDoubleTapped` | `CHIDJoystick` | `0x4476fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadAxis` | `—` | `0x41d754` | `0x323cbc` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446ef8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446f10` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446f28` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446f40` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446f58` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446f70` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447654` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44769c` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4476c0` | CHIDJoystick::InternalCacheAnalogValues | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4477b4` | CHIDJoystick::InternalIsDoubleTapped | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4479d4` | CHIDJoystick::InternalIsPressed | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4479e8` | CHIDJoystick::InternalIsPressed | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447bec` | CHIDJoystick::InternalIsReleasedNegative | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447c78` | CHIDJoystick::InternalIsReleasedPositive | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b224` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b244` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b25c` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b274` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b28c` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b2a4` | DoesPadHaveInput | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b32c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b348` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b35c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b378` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b554` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b56c` | CapturePad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_GamepadAxis | — | DATA | Yes | Yes |
