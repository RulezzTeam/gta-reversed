# Function: `FUN_00674860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674860` |
| **Signature** | `undefined FUN_00674860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x674860\n0x67486f"]
    BB1["Block 1\n0x67487c\n0x674884"]
    BB2["Block 2\n0x67488d\n0x67489a"]
    BB3["Block 3\n0x6748ce\n0x6748d4"]
    BB4["Block 4\n0x6748d6\n0x6748eb"]
    BB5["Block 5\n0x6748f5\n0x6748fa"]
    BB6["Block 6\n0x674907\n0x674912"]
    BB7["Block 7\n0x6748fc\n0x674904"]
    BB8["Block 8\n0x6748ed\n0x6748f2"]
    BB9["Block 9\n0x67489c\n0x6748b5"]
    BB10["Block 10\n0x6748c1\n0x6748cb"]
    BB11["Block 11\n0x6748b7\n0x6748be"]
    BB12["Block 12\n0x674886\n0x67488a"]
    BB13["Block 13\n0x674871\n0x674879"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674860 | 0x67486f | 0 | 2 |
| 1 | 0x67487c | 0x674884 | 1 | 2 |
| 2 | 0x67488d | 0x67489a | 1 | 2 |
| 3 | 0x6748ce | 0x6748d4 | 1 | 2 |
| 4 | 0x6748d6 | 0x6748eb | 1 | 2 |
| 5 | 0x6748f5 | 0x6748fa | 2 | 2 |
| 6 | 0x674907 | 0x674912 | 1 | 0 |
| 7 | 0x6748fc | 0x674904 | 1 | 0 |
| 8 | 0x6748ed | 0x6748f2 | 1 | 0 |
| 9 | 0x67489c | 0x6748b5 | 1 | 2 |
| 10 | 0x6748c1 | 0x6748cb | 1 | 0 |
| 11 | 0x6748b7 | 0x6748be | 1 | 0 |
| 12 | 0x674886 | 0x67488a | 1 | 0 |
| 13 | 0x674871 | 0x674879 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674140, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6740e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x674140, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00674860["FUN_00674860"]
    FUN_00674140_callee["FUN_00674140"]
    FUN_00674860 -->|"call"| FUN_00674140_callee
    None_callee[""]
    FUN_00674860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674860 --->|"indirect"| None_callee
    FUN_006740e0_callee["FUN_006740e0"]
    FUN_00674860 -->|"call"| FUN_006740e0_callee
    None_callee[""]
    FUN_00674860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674860 --->|"indirect"| None_callee
    FUN_00674140_callee["FUN_00674140"]
    FUN_00674860 -->|"call"| FUN_00674140_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` | `0x674872` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674892` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6748b9` | Yes | No |  |
| `FUN_006740e0` | `—` | `0x6740e0` | `0x6748c4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6748dc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6748e5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6748fe` | Yes | No |  |
| `FUN_00674140` | `—` | `0x674140` | `0x67490a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859ca0` | — | — | DATA | No | Yes |
| `0x85a448` | — | — | DATA | No | Yes |
