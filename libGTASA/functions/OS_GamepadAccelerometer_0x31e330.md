# Function: `OS_GamepadAccelerometer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e330` |
| **Signature** | `void OS_GamepadAccelerometer(float * x, float * y, float * z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e330` .. `0x31e33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e330
 * Signature: void OS_GamepadAccelerometer(float * x, float * y, float * z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_GamepadAccelerometer @ 0x41d90c | (global)
 * TYPE: float * | float
 */

void OS_GamepadAccelerometer(float *x,float *y,float *z)

{
  OS_GamepadAccelerometer(x,y,z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e33c` | **CALL** | `` | `(ram, 0x41d90c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| x | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | float * | 1 |
| x | float * | 1 |
| y | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e330 | — |
| stmt_0 | StmtNode | call | 0x31e33c | 0 |
| expr_1 | ExprNode | None (ram, 0x41d90c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e33c | (ram, 0x41d90c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x41d90c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e330\n0x31e33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e330 | 0x31e33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e330\n0x31e33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e330 | 0x31e33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | float * |
| parameter | x | float * |
| parameter | y | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41d90c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadAccelerometer["OS_GamepadAccelerometer"]
    Update_caller["Update"]
    Update_caller --> OS_GamepadAccelerometer
    OS_GamepadAccelerometer_callee["OS_GamepadAccelerometer"]
    OS_GamepadAccelerometer -->|"call"| OS_GamepadAccelerometer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_GamepadAccelerometer` | `—` | `0x41d90c` | `0x31e33c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db70c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | OS_GamepadAccelerometer | — | DATA | Yes | Yes |
