# Function: `FUN_00448900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448900` |
| **Signature** | `undefined FUN_00448900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x401088\n0x44890b"]
    BB1["Block 1\n0x448910\n0x44891a"]
    BB2["Block 2\n0x44891c\n0x448923"]
    BB3["Block 3\n0x44892a\n0x44894a"]
    BB4["Block 4\n0x44895f\n0x448963"]
    BB5["Block 5\n0x44894c\n0x448958"]
    BB6["Block 6\n0x44895a\n0x44895e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch"| BB3
    BB2 -->|"branch"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401088 | 0x44890b | 0 | 1 |
| 1 | 0x448910 | 0x44891a | 2 | 2 |
| 2 | 0x44891c | 0x448923 | 1 | 2 |
| 3 | 0x44892a | 0x44894a | 1 | 2 |
| 4 | 0x44895f | 0x448963 | 1 | 0 |
| 5 | 0x44894c | 0x448958 | 3 | 2 |
| 6 | 0x44895a | 0x44895e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lVar3` | local | 4 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448900["FUN_00448900"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00448900
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00448900
    FUN_00448740_callee["FUN_00448740"]
    FUN_00448900 -->|"call"| FUN_00448740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00424f80` | `—` | `0x424f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448740` | `—` | `0x448740` | `0x448943` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425179` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425369` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425411` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a2fe` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
