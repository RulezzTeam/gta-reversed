# Function: `FUN_00823945`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823945` |
| **Signature** | `undefined FUN_00823945(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x823945\n0x823955"]
    BB1["Block 1\n0x82395b\n0x82395f"]
    BB2["Block 2\n0x823961\n0x823964"]
    BB3["Block 3\n0x8239fb\n0x8239fe"]
    BB4["Block 4\n0x823a00\n0x823a06"]
    BB5["Block 5\n0x823a0a\n0x823a0d"]
    BB6["Block 6\n0x82396a\n0x823970"]
    BB7["Block 7\n0x823972\n0x823976"]
    BB8["Block 8\n0x823986\n0x82398d"]
    BB9["Block 9\n0x823978\n0x823984"]
    BB10["Block 10\n0x823990\n0x823992"]
    BB11["Block 11\n0x823a08\n0x823a0d"]
    BB12["Block 12\n0x823994\n0x8239a4"]
    BB13["Block 13\n0x8239b5\n0x8239be"]
    BB14["Block 14\n0x8239a6\n0x8239b3"]
    BB15["Block 15\n0x8239bf\n0x8239e1"]
    BB16["Block 16\n0x8239e3\n0x8239e6"]
    BB17["Block 17\n0x8239e8\n0x823a0d"]
    BB18["Block 18\n0x8239ee\n0x823a0d"]
    BB19["Block 19\n0x823a08\n0x823a0d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823945 | 0x823955 | 0 | 2 |
| 1 | 0x82395b | 0x82395f | 1 | 2 |
| 2 | 0x823961 | 0x823964 | 1 | 2 |
| 3 | 0x8239fb | 0x8239fe | 2 | 2 |
| 4 | 0x823a00 | 0x823a06 | 1 | 2 |
| 5 | 0x823a0a | 0x823a0d | 1 | 0 |
| 6 | 0x82396a | 0x823970 | 2 | 2 |
| 7 | 0x823972 | 0x823976 | 1 | 2 |
| 8 | 0x823986 | 0x82398d | 1 | 1 |
| 9 | 0x823978 | 0x823984 | 1 | 1 |
| 10 | 0x823990 | 0x823992 | 2 | 2 |
| 11 | 0x823a08 | 0x823a0d | 1 | 0 |
| 12 | 0x823994 | 0x8239a4 | 2 | 2 |
| 13 | 0x8239b5 | 0x8239be | 1 | 1 |
| 14 | 0x8239a6 | 0x8239b3 | 1 | 1 |
| 15 | 0x8239bf | 0x8239e1 | 2 | 2 |
| 16 | 0x8239e3 | 0x8239e6 | 1 | 2 |
| 17 | 0x8239e8 | 0x823a0d | 1 | 0 |
| 18 | 0x8239ee | 0x823a0d | 1 | 0 |
| 19 | 0x823a08 | 0x823a0d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `param_1` | param | 8 |
| `param_2` | param | 5 |
| `uStack_8` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82aae2, 8) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00823945["FUN_00823945"]
    FUN_00823a0e_caller["FUN_00823a0e"]
    FUN_00823a0e_caller --> FUN_00823945
    FUN_0082aae2_callee["FUN_0082aae2"]
    FUN_00823945 -->|"call"| FUN_0082aae2_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00823945 -->|"call"| FUN_0082bb1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823a0e` | `—` | `0x823a0e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x82397c` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x8239d7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823a28` | FUN_00823a0e | — | UNCONDITIONAL_CALL | Yes | Yes |
