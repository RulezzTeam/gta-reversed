# Function: `FUN_0114c210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c210` |
| **Signature** | `undefined FUN_0114c210(void)` |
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
    BB0["Block 0\n0x114c210\n0x114c22e"]
    BB1["Block 1\n0x114c24d\n0x114c267"]
    BB2["Block 2\n0x114c230\n0x114c24b"]
    BB3["Block 3\n0x114c26c\n0x114c270"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c210 | 0x114c22e | 0 | 2 |
| 1 | 0x114c24d | 0x114c267 | 1 | 1 |
| 2 | 0x114c230 | 0x114c24b | 1 | 1 |
| 3 | 0x114c26c | 0x114c270 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 1 |
| `puVar5` | local | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0x114c280, 8) |
| call_arg | callee: (ram, 0x114c380, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xd50ba0, 8) |
| call_arg | callee: (ram, 0x114c300, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c210["FUN_0114c210"]
    FUN_0114c080_caller["FUN_0114c080"]
    FUN_0114c080_caller --> FUN_0114c210
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c210 -->|"call"| FUN_0114c2c0_callee
    FUN_0114c280_callee["FUN_0114c280"]
    FUN_0114c210 -->|"call"| FUN_0114c280_callee
    FUN_0114c380_callee["FUN_0114c380"]
    FUN_0114c210 -->|"call"| FUN_0114c380_callee
    FUN_00d50ba0_callee["FUN_00d50ba0"]
    FUN_0114c210 -->|"call"| FUN_00d50ba0_callee
    FUN_0114c300_callee["FUN_0114c300"]
    FUN_0114c210 -->|"call"| FUN_0114c300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c080` | `—` | `0x114c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c21d` | No | No |  |
| `FUN_0114c280` | `—` | `0x114c280` | `0x114c227` | No | No |  |
| `FUN_0114c380` | `—` | `0x114c380` | `0x114c240` | No | No |  |
| `FUN_00d50ba0` | `—` | `0xd50ba0` | `0x114c258` | No | No |  |
| `FUN_0114c300` | `—` | `0x114c300` | `0x114c267` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c17a` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
