# Function: `FUN_01243810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243810` |
| **Signature** | `undefined FUN_01243810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1243810\n0x124382a"]
    BB1["Block 1\n0x124382c\n0x124383d"]
    BB2["Block 2\n0x124383f\n0x1243850"]
    BB3["Block 3\n0x1243894\n0x1243899"]
    BB4["Block 4\n0x1243852\n0x1243899"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243810 | 0x124382a | 0 | 2 |
| 1 | 0x124382c | 0x124383d | 1 | 2 |
| 2 | 0x124383f | 0x1243850 | 1 | 2 |
| 3 | 0x1243894 | 0x1243899 | 1 | 0 |
| 4 | 0x1243852 | 0x1243899 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244490, 8) |
| call_arg | callee: (ram, 0xe3cca0, 8) |
| call_arg | callee: (ram, 0xe3cca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243810["FUN_01243810"]
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_01243810
    FUN_01243070_caller["FUN_01243070"]
    FUN_01243070_caller --> FUN_01243810
    FUN_01244490_callee["FUN_01244490"]
    FUN_01243810 -->|"call"| FUN_01244490_callee
    FUN_00e3cca0_callee["FUN_00e3cca0"]
    FUN_01243810 -->|"call"| FUN_00e3cca0_callee
    FUN_00e3cca0_callee["FUN_00e3cca0"]
    FUN_01243810 -->|"call"| FUN_00e3cca0_callee
    None_callee[""]
    FUN_01243810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01243810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01243810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01243810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01243810 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243110` | `—` | `0x1243110` |
| `FUN_01243070` | `—` | `0x1243070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244490` | `—` | `0x1244490` | `0x1243820` | No | No |  |
| `FUN_00e3cca0` | `—` | `0xe3cca0` | `0x1243833` | No | No |  |
| `FUN_00e3cca0` | `—` | `0xe3cca0` | `0x1243846` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x124385a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1243868` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1243876` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1243882` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x124388d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12430b1` | FUN_01243070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243180` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
