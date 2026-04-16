# Function: `FUN_0075a090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a090` |
| **Signature** | `undefined FUN_0075a090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x75a090\n0x75a0e6"]
    BB1["Block 1\n0x75a0ec\n0x75a0f0"]
    BB2["Block 2\n0x75a0f3\n0x75a194"]
    BB3["Block 3\n0x75a19a\n0x75a1a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a090 | 0x75a0e6 | 0 | 2 |
| 1 | 0x75a0ec | 0x75a0f0 | 1 | 1 |
| 2 | 0x75a0f3 | 0x75a194 | 2 | 2 |
| 3 | 0x75a19a | 0x75a1a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar4` | local | 3 |
| `uVar2` | local | 5 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x75a1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x75a1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x75a1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0075a090["FUN_0075a090"]
    FUN_00759790_caller["FUN_00759790"]
    FUN_00759790_caller --> FUN_0075a090
    None_callee[""]
    FUN_0075a090 --->|"indirect"| None_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_0075a090 -->|"call"| FUN_00801980_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_0075a090 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_0075a090 --->|"indirect"| None_callee
    FUN_0075a1b0_callee["FUN_0075a1b0"]
    FUN_0075a090 -->|"call"| FUN_0075a1b0_callee
    FUN_0075a1b0_callee["FUN_0075a1b0"]
    FUN_0075a090 -->|"call"| FUN_0075a1b0_callee
    FUN_0075a1b0_callee["FUN_0075a1b0"]
    FUN_0075a090 -->|"call"| FUN_0075a1b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00759790` | `—` | `0x759790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a0ab` | Yes | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x75a0bd` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x75a0d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a101` | Yes | No |  |
| `FUN_0075a1b0` | `—` | `0x75a1b0` | `0x75a13c` | No | No |  |
| `FUN_0075a1b0` | `—` | `0x75a1b0` | `0x75a15c` | No | No |  |
| `FUN_0075a1b0` | `—` | `0x75a1b0` | `0x75a17c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7597d5` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0075a090 | — | READ | Yes | Yes |
