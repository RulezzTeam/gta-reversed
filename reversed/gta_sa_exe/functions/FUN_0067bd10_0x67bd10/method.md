# Function: `FUN_0067bd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67bd10` |
| **Signature** | `undefined FUN_0067bd10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x67bd10\n0x67bd23"]
    BB1["Block 1\n0x67bde1\n0x67bde6"]
    BB2["Block 2\n0x67be0b\n0x67be0f"]
    BB3["Block 3\n0x67bde8\n0x67bdfb"]
    BB4["Block 4\n0x67bd29\n0x67bd29"]
    BB5["Block 5\n0x67bdaf\n0x67bdc2"]
    BB6["Block 6\n0x67bdc4\n0x67bdce"]
    BB7["Block 7\n0x67bdd0\n0x67bdde"]
    BB8["Block 8\n0x67bd2f\n0x67bd34"]
    BB9["Block 9\n0x67bd6a\n0x67bd7d"]
    BB10["Block 10\n0x67bd7f\n0x67bd8f"]
    BB11["Block 11\n0x67bd92\n0x67bd9c"]
    BB12["Block 12\n0x67bd9e\n0x67bdac"]
    BB13["Block 13\n0x67bd36\n0x67bd39"]
    BB14["Block 14\n0x67be0b\n0x67be0f"]
    BB15["Block 15\n0x67bd3f\n0x67bd53"]
    BB16["Block 16\n0x67bd59\n0x67bd67"]
    BB17["Block 17\n0x67bdff\n0x67be0f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67bd10 | 0x67bd23 | 0 | 2 |
| 1 | 0x67bde1 | 0x67bde6 | 1 | 2 |
| 2 | 0x67be0b | 0x67be0f | 1 | 0 |
| 3 | 0x67bde8 | 0x67bdfb | 1 | 2 |
| 4 | 0x67bd29 | 0x67bd29 | 1 | 2 |
| 5 | 0x67bdaf | 0x67bdc2 | 1 | 2 |
| 6 | 0x67bdc4 | 0x67bdce | 1 | 2 |
| 7 | 0x67bdd0 | 0x67bdde | 1 | 0 |
| 8 | 0x67bd2f | 0x67bd34 | 1 | 2 |
| 9 | 0x67bd6a | 0x67bd7d | 1 | 2 |
| 10 | 0x67bd7f | 0x67bd8f | 2 | 0 |
| 11 | 0x67bd92 | 0x67bd9c | 1 | 2 |
| 12 | 0x67bd9e | 0x67bdac | 1 | 0 |
| 13 | 0x67bd36 | 0x67bd39 | 1 | 2 |
| 14 | 0x67be0b | 0x67be0f | 1 | 0 |
| 15 | 0x67bd3f | 0x67bd53 | 1 | 2 |
| 16 | 0x67bd59 | 0x67bd67 | 2 | 0 |
| 17 | 0x67bdff | 0x67be0f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x67ba80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x67ba80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x67ba80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x67ba80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x67ba80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067bd10["FUN_0067bd10"]
    None_callee[""]
    FUN_0067bd10 --->|"indirect"| None_callee
    FUN_0067ba80_callee["FUN_0067ba80"]
    FUN_0067bd10 -->|"call"| FUN_0067ba80_callee
    FUN_0067ba80_callee["FUN_0067ba80"]
    FUN_0067bd10 -->|"call"| FUN_0067ba80_callee
    FUN_0067ba80_callee["FUN_0067ba80"]
    FUN_0067bd10 -->|"call"| FUN_0067ba80_callee
    FUN_0067ba80_callee["FUN_0067ba80"]
    FUN_0067bd10 -->|"call"| FUN_0067ba80_callee
    FUN_0067ba80_callee["FUN_0067ba80"]
    FUN_0067bd10 -->|"call"| FUN_0067ba80_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67bd1b` | Yes | No |  |
| `FUN_0067ba80` | `—` | `0x67ba80` | `0x67bd5e` | No | No |  |
| `FUN_0067ba80` | `—` | `0x67ba80` | `0x67bd86` | No | No |  |
| `FUN_0067ba80` | `—` | `0x67ba80` | `0x67bda3` | No | No |  |
| `FUN_0067ba80` | `—` | `0x67ba80` | `0x67bdd5` | No | No |  |
| `FUN_0067ba80` | `—` | `0x67ba80` | `0x67be04` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870628` | — | — | DATA | No | Yes |
