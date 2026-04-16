# Function: `FUN_0040d2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d2f0` |
| **Signature** | `undefined FUN_0040d2f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x40d2f0\n0x40d301"]
    BB1["Block 1\n0x40d307\n0x40d313"]
    BB2["Block 2\n0x40d303\n0x40d305"]
    BB3["Block 3\n0x40d316\n0x40d31c"]
    BB4["Block 4\n0x40d330\n0x40d353"]
    BB5["Block 5\n0x40d359\n0x40d365"]
    BB6["Block 6\n0x40d355\n0x40d357"]
    BB7["Block 7\n0x40d368\n0x40d36e"]
    BB8["Block 8\n0x40d370\n0x40d376"]
    BB9["Block 9\n0x40d378\n0x40d37c"]
    BB10["Block 10\n0x40d37e\n0x40d38f"]
    BB11["Block 11\n0x40d391\n0x40d3a7"]
    BB12["Block 12\n0x40d3be\n0x40d3c4"]
    BB13["Block 13\n0x40d3a9\n0x40d3b1"]
    BB14["Block 14\n0x40d3b7\n0x40d3bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d2f0 | 0x40d301 | 0 | 2 |
| 1 | 0x40d307 | 0x40d313 | 1 | 1 |
| 2 | 0x40d303 | 0x40d305 | 1 | 1 |
| 3 | 0x40d316 | 0x40d31c | 2 | 2 |
| 4 | 0x40d330 | 0x40d353 | 2 | 2 |
| 5 | 0x40d359 | 0x40d365 | 1 | 1 |
| 6 | 0x40d355 | 0x40d357 | 1 | 1 |
| 7 | 0x40d368 | 0x40d36e | 2 | 2 |
| 8 | 0x40d370 | 0x40d376 | 1 | 2 |
| 9 | 0x40d378 | 0x40d37c | 1 | 2 |
| 10 | 0x40d37e | 0x40d38f | 1 | 2 |
| 11 | 0x40d391 | 0x40d3a7 | 1 | 2 |
| 12 | 0x40d3be | 0x40d3c4 | 1 | 0 |
| 13 | 0x40d3a9 | 0x40d3b1 | 5 | 2 |
| 14 | 0x40d3b7 | 0x40d3bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731aa0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040d2f0["FUN_0040d2f0"]
    FUN_0040d7c0_caller["FUN_0040d7c0"]
    FUN_0040d7c0_caller --> FUN_0040d2f0
    FUN_00731aa0_callee["FUN_00731aa0"]
    FUN_0040d2f0 -->|"call"| FUN_00731aa0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040d2f0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040d7c0` | `—` | `0x40d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731aa0` | `—` | `0x731aa0` | `0x40d385` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40d398` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e001` | FUN_0040d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c5c` | — | FUN_0040d2f0 | — | READ | Yes | Yes |
