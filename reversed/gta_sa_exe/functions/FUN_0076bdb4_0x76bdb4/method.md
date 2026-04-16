# Function: `FUN_0076bdb4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76bdb4` |
| **Signature** | `undefined FUN_0076bdb4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x76bdb4\n0x76bdcc"]
    BB1["Block 1\n0x76bdd2\n0x76bddf"]
    BB2["Block 2\n0x76bde1\n0x76bde1"]
    BB3["Block 3\n0x76bde1\n0x76bde1"]
    BB4["Block 4\n0x76bde3\n0x76bde5"]
    BB5["Block 5\n0x76be23\n0x76be5a"]
    BB6["Block 6\n0x76bde7\n0x76bdea"]
    BB7["Block 7\n0x76bdec\n0x76bdf2"]
    BB8["Block 8\n0x76be10\n0x76be21"]
    BB9["Block 9\n0x76bdf4\n0x76be0e"]
    BB10["Block 10\n0x76be5d\n0x76be5f"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76bdb4 | 0x76bdcc | 0 | 2 |
| 1 | 0x76bdd2 | 0x76bddf | 1 | 1 |
| 2 | 0x76bde1 | 0x76bde1 | 2 | 2 |
| 3 | 0x76bde1 | 0x76bde1 | 1 | 2 |
| 4 | 0x76bde3 | 0x76bde5 | 2 | 2 |
| 5 | 0x76be23 | 0x76be5a | 1 | 1 |
| 6 | 0x76bde7 | 0x76bdea | 1 | 2 |
| 7 | 0x76bdec | 0x76bdf2 | 1 | 2 |
| 8 | 0x76be10 | 0x76be21 | 2 | 1 |
| 9 | 0x76bdf4 | 0x76be0e | 1 | 1 |
| 10 | 0x76be5d | 0x76be5f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |
| `pcVar3` | local | 3 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x76edae, 8) |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076bdb4["FUN_0076bdb4"]
    FUN_0076d9f0_caller["FUN_0076d9f0"]
    FUN_0076d9f0_caller --> FUN_0076bdb4
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076bdb4
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076bdb4 -->|"call"| FUN_0076eb84_callee
    FUN_0076edae_callee["FUN_0076edae"]
    FUN_0076bdb4 -->|"call"| FUN_0076edae_callee
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_0076bdb4 -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076bdb4 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d9f0` | `—` | `0x76d9f0` |
| `FUN_0076be89` | `—` | `0x76be89` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76be06` | No | No |  |
| `FUN_0076edae` | `—` | `0x76edae` | `0x76be1c` | No | No |  |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x76be36` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76be55` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76beca` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd7f` | FUN_0076d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de38` | FUN_0076d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
