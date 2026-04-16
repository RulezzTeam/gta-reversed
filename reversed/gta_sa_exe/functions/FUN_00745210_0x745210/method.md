# Function: `FUN_00745210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745210` |
| **Signature** | `undefined FUN_00745210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x745210\n0x745220"]
    BB1["Block 1\n0x745230\n0x745235"]
    BB2["Block 2\n0x745222\n0x74522f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745210 | 0x745220 | 0 | 2 |
| 1 | 0x745230 | 0x745235 | 1 | 0 |
| 2 | 0x745222 | 0x74522f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745210["FUN_00745210"]
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00745210 -->|"call"| FUN_007ee190_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_00745210 -->|"call"| FUN_00619b60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x745216` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x745225` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619450` | thunk_FUN_00745210 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc1703c` | — | FUN_00745210 | — | READ | Yes | Yes |
