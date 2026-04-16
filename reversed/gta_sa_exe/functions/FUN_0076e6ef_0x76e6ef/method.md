# Function: `FUN_0076e6ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e6ef` |
| **Signature** | `undefined FUN_0076e6ef(void)` |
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
    BB0["Block 0\n0x76e6ef\n0x76e6f6"]
    BB1["Block 1\n0x76e6f8\n0x76e6ff"]
    BB2["Block 2\n0x76e740\n0x76e746"]
    BB3["Block 3\n0x76e701\n0x76e704"]
    BB4["Block 4\n0x76e706\n0x76e70b"]
    BB5["Block 5\n0x76e70d\n0x76e710"]
    BB6["Block 6\n0x76e717\n0x76e721"]
    BB7["Block 7\n0x76e723\n0x76e727"]
    BB8["Block 8\n0x76e729\n0x76e72c"]
    BB9["Block 9\n0x76e736\n0x76e736"]
    BB10["Block 10\n0x76e72e\n0x76e72e"]
    BB11["Block 11\n0x76e712\n0x76e715"]
    BB12["Block 12\n0x76e731\n0x76e734"]
    BB13["Block 13\n0x76e737\n0x76e73c"]
    BB14["Block 14\n0x76e73e\n0x76e742"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e6ef | 0x76e6f6 | 0 | 2 |
| 1 | 0x76e6f8 | 0x76e6ff | 2 | 2 |
| 2 | 0x76e740 | 0x76e746 | 1 | 0 |
| 3 | 0x76e701 | 0x76e704 | 1 | 2 |
| 4 | 0x76e706 | 0x76e70b | 1 | 2 |
| 5 | 0x76e70d | 0x76e710 | 1 | 2 |
| 6 | 0x76e717 | 0x76e721 | 2 | 2 |
| 7 | 0x76e723 | 0x76e727 | 1 | 2 |
| 8 | 0x76e729 | 0x76e72c | 1 | 2 |
| 9 | 0x76e736 | 0x76e736 | 4 | 1 |
| 10 | 0x76e72e | 0x76e72e | 1 | 1 |
| 11 | 0x76e712 | 0x76e715 | 1 | 1 |
| 12 | 0x76e731 | 0x76e734 | 2 | 1 |
| 13 | 0x76e737 | 0x76e73c | 2 | 2 |
| 14 | 0x76e73e | 0x76e742 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e6ef["FUN_0076e6ef"]
    FUN_0076c3c1_caller["FUN_0076c3c1"]
    FUN_0076c3c1_caller --> FUN_0076e6ef
    FUN_0076cbcd_caller["FUN_0076cbcd"]
    FUN_0076cbcd_caller --> FUN_0076e6ef
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076e6ef
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076e6ef
    FUN_0076c2a4_caller["FUN_0076c2a4"]
    FUN_0076c2a4_caller --> FUN_0076e6ef
    FUN_0076eef1_caller["FUN_0076eef1"]
    FUN_0076eef1_caller --> FUN_0076e6ef
    FUN_0076c051_caller["FUN_0076c051"]
    FUN_0076c051_caller --> FUN_0076e6ef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c3c1` | `—` | `0x76c3c1` |
| `FUN_0076cbcd` | `—` | `0x76cbcd` |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_0076e033` | `—` | `0x76e033` |
| `FUN_0076c2a4` | `—` | `0x76c2a4` |
| `FUN_0076eef1` | `—` | `0x76eef1` |
| `FUN_0076c051` | `—` | `0x76c051` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ef91` | FUN_0076eef1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c063` | FUN_0076c051 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c6b9` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e16f` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d6e3` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c3ad` | FUN_0076c2a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cc35` | FUN_0076cbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
