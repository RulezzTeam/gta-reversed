# Function: `FUN_006ff350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ff350` |
| **Signature** | `undefined FUN_006ff350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6ff350\n0x6ff399"]
    BB1["Block 1\n0x6ff39b\n0x6ff3aa"]
    BB2["Block 2\n0x6ff3e4\n0x6ff408"]
    BB3["Block 3\n0x6ff40b\n0x6ff40e"]
    BB4["Block 4\n0x6ff3ac\n0x6ff3e3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ff350 | 0x6ff399 | 0 | 2 |
| 1 | 0x6ff39b | 0x6ff3aa | 1 | 2 |
| 2 | 0x6ff3e4 | 0x6ff408 | 1 | 1 |
| 3 | 0x6ff40b | 0x6ff40e | 2 | 0 |
| 4 | 0x6ff3ac | 0x6ff3e3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ff350["FUN_006ff350"]
    FUN_005342b0_caller["FUN_005342b0"]
    FUN_005342b0_caller --> FUN_006ff350
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ff350 -->|"call"| FUN_00821b40_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006ff350 -->|"call"| FUN_0074c790_callee
    None_callee[""]
    FUN_006ff350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006ff350 --->|"indirect"| None_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006ff350 -->|"call"| FUN_0074c790_callee
    None_callee[""]
    FUN_006ff350 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005342b0` | `—` | `0x5342b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ff3c2` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6ff3d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ff3da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ff3ee` | Yes | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6ff3ff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ff405` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5342f9` | FUN_005342b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
