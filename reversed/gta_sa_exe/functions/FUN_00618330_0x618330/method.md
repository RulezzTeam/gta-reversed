# Function: `FUN_00618330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618330` |
| **Signature** | `undefined FUN_00618330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x618330\n0x618346"]
    BB1["Block 1\n0x618348\n0x618356"]
    BB2["Block 2\n0x618369\n0x61836b"]
    BB3["Block 3\n0x618358\n0x618366"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618330 | 0x618346 | 0 | 2 |
| 1 | 0x618348 | 0x618356 | 1 | 2 |
| 2 | 0x618369 | 0x61836b | 2 | 0 |
| 3 | 0x618358 | 0x618366 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x633c70, 8) |
| call_arg | callee: (ram, 0x617e60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00618330["FUN_00618330"]
    FUN_0061eb10_caller["FUN_0061eb10"]
    FUN_0061eb10_caller --> FUN_00618330
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618330 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_00618330 -->|"call"| FUN_006339b0_callee
    FUN_00633c70_callee["FUN_00633c70"]
    FUN_00618330 -->|"call"| FUN_00633c70_callee
    FUN_00617e60_callee["FUN_00617e60"]
    FUN_00618330 -->|"call"| FUN_00617e60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061eb10` | `—` | `0x61eb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x61833f` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x61834f` | No | No |  |
| `FUN_00633c70` | `—` | `0x633c70` | `0x61835a` | No | No |  |
| `FUN_00617e60` | `—` | `0x617e60` | `0x618361` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ec45` | FUN_0061eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
