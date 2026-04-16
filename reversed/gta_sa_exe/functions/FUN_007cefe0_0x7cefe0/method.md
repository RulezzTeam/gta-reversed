# Function: `FUN_007cefe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cefe0` |
| **Signature** | `undefined FUN_007cefe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7cefe0\n0x7cf00f"]
    BB1["Block 1\n0x7cf00f\n0x7cf00f"]
    BB2["Block 2\n0x7cf011\n0x7cf031"]
    BB3["Block 3\n0x7cf048\n0x7cf051"]
    BB4["Block 4\n0x7cf033\n0x7cf03c"]
    BB5["Block 5\n0x7cf03e\n0x7cf047"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cefe0 | 0x7cf00f | 0 | 1 |
| 1 | 0x7cf00f | 0x7cf00f | 2 | 2 |
| 2 | 0x7cf011 | 0x7cf031 | 1 | 2 |
| 3 | 0x7cf048 | 0x7cf051 | 1 | 0 |
| 4 | 0x7cf033 | 0x7cf03c | 1 | 1 |
| 5 | 0x7cf03e | 0x7cf047 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `puVar5` | local | 3 |
| `uVar3` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cefe0["FUN_007cefe0"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cefe0 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cefe0 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cefe0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007cefe0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7ceff4` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf003` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf024` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf02a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cbcb2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
