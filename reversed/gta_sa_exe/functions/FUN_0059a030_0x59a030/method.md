# Function: `FUN_0059a030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a030` |
| **Signature** | `undefined FUN_0059a030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59a030\n0x59a03c"]
    BB1["Block 1\n0x59a0d4\n0x59a0d6"]
    BB2["Block 2\n0x59a042\n0x59a06e"]
    BB3["Block 3\n0x59a091\n0x59a094"]
    BB4["Block 4\n0x59a096\n0x59a096"]
    BB5["Block 5\n0x59a070\n0x59a073"]
    BB6["Block 6\n0x59a08d\n0x59a08f"]
    BB7["Block 7\n0x59a075\n0x59a08b"]
    BB8["Block 8\n0x59a098\n0x59a09f"]
    BB9["Block 9\n0x59a0a3\n0x59a0d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a030 | 0x59a03c | 0 | 2 |
| 1 | 0x59a0d4 | 0x59a0d6 | 1 | 0 |
| 2 | 0x59a042 | 0x59a06e | 1 | 2 |
| 3 | 0x59a091 | 0x59a094 | 1 | 2 |
| 4 | 0x59a096 | 0x59a096 | 1 | 1 |
| 5 | 0x59a070 | 0x59a073 | 1 | 2 |
| 6 | 0x59a08d | 0x59a08f | 1 | 1 |
| 7 | 0x59a075 | 0x59a08b | 1 | 1 |
| 8 | 0x59a098 | 0x59a09f | 3 | 1 |
| 9 | 0x59a0a3 | 0x59a0d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x599ef0, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059a030["FUN_0059a030"]
    FUN_0059a790_caller["FUN_0059a790"]
    FUN_0059a790_caller --> FUN_0059a030
    FUN_00591700_callee["FUN_00591700"]
    FUN_0059a030 -->|"call"| FUN_00591700_callee
    _rand_callee["_rand"]
    FUN_0059a030 -->|"call"| _rand_callee
    FUN_00599ef0_callee["FUN_00599ef0"]
    FUN_0059a030 -->|"call"| FUN_00599ef0_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_0059a030 -->|"call"| FUN_00591e40_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_0059a030 -->|"call"| FUN_00591e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059a790` | `—` | `0x59a790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x59a053` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59a075` | No | No |  |
| `FUN_00599ef0` | `—` | `0x599ef0` | `0x59a09a` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a0be` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59a0ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a81e` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
