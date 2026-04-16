# Function: `FUN_0076c7e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c7e8` |
| **Signature** | `undefined FUN_0076c7e8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x76c7e8\n0x76c7f7"]
    BB1["Block 1\n0x76c82f\n0x76c831"]
    BB2["Block 2\n0x76c7f9\n0x76c7fb"]
    BB3["Block 3\n0x76c7ff\n0x76c805"]
    BB4["Block 4\n0x76c807\n0x76c809"]
    BB5["Block 5\n0x76c80b\n0x76c813"]
    BB6["Block 6\n0x76c821\n0x76c823"]
    BB7["Block 7\n0x76c815\n0x76c81b"]
    BB8["Block 8\n0x76c81d\n0x76c81f"]
    BB9["Block 9\n0x76c826\n0x76c828"]
    BB10["Block 10\n0x76c833\n0x76c837"]
    BB11["Block 11\n0x76c82a\n0x76c82a"]
    BB12["Block 12\n0x76c83a\n0x76c840"]
    BB13["Block 13\n0x76c842\n0x76c845"]
    BB14["Block 14\n0x76c847\n0x76c84d"]
    BB15["Block 15\n0x76c84f\n0x76c852"]
    BB16["Block 16\n0x76c835\n0x76c857"]
    BB17["Block 17\n0x76c82c\n0x76c82c"]
    BB18["Block 18\n0x76c833\n0x76c837"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c7e8 | 0x76c7f7 | 0 | 1 |
| 1 | 0x76c82f | 0x76c831 | 2 | 2 |
| 2 | 0x76c7f9 | 0x76c7fb | 1 | 1 |
| 3 | 0x76c7ff | 0x76c805 | 2 | 2 |
| 4 | 0x76c807 | 0x76c809 | 1 | 2 |
| 5 | 0x76c80b | 0x76c813 | 1 | 2 |
| 6 | 0x76c821 | 0x76c823 | 2 | 1 |
| 7 | 0x76c815 | 0x76c81b | 1 | 2 |
| 8 | 0x76c81d | 0x76c81f | 2 | 1 |
| 9 | 0x76c826 | 0x76c828 | 2 | 2 |
| 10 | 0x76c833 | 0x76c837 | 1 | 0 |
| 11 | 0x76c82a | 0x76c82a | 1 | 2 |
| 12 | 0x76c83a | 0x76c840 | 1 | 2 |
| 13 | 0x76c842 | 0x76c845 | 1 | 1 |
| 14 | 0x76c847 | 0x76c84d | 2 | 2 |
| 15 | 0x76c84f | 0x76c852 | 1 | 1 |
| 16 | 0x76c835 | 0x76c857 | 2 | 0 |
| 17 | 0x76c82c | 0x76c82c | 1 | 1 |
| 18 | 0x76c833 | 0x76c837 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar6` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar3` | local | 3 |
| `pbVar5` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c756, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c7e8["FUN_0076c7e8"]
    FUN_0076cc47_caller["FUN_0076cc47"]
    FUN_0076cc47_caller --> FUN_0076c7e8
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076c7e8
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076c7e8
    FUN_0076c756_callee["FUN_0076c756"]
    FUN_0076c7e8 -->|"call"| FUN_0076c756_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076cc47` | `—` | `0x76cc47` |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |
| `FUN_0076e033` | `—` | `0x76e033` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076c756` | `—` | `0x76c756` | `0x76c7ee` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76cc59` | FUN_0076cc47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e1ee` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d67a` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d68b` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d726` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
