# Function: `FUN_00646ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646ad0` |
| **Signature** | `undefined FUN_00646ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x646ad0\n0x646ad8"]
    BB1["Block 1\n0x646ada\n0x646ade"]
    BB2["Block 2\n0x646ae6\n0x646af3"]
    BB3["Block 3\n0x646af5\n0x646afe"]
    BB4["Block 4\n0x646b00\n0x646b09"]
    BB5["Block 5\n0x646b0b\n0x646b15"]
    BB6["Block 6\n0x646b1c\n0x646b24"]
    BB7["Block 7\n0x646b3e\n0x646b4d"]
    BB8["Block 8\n0x646b4f\n0x646b5d"]
    BB9["Block 9\n0x646b64\n0x646b64"]
    BB10["Block 10\n0x646b5f\n0x646b61"]
    BB11["Block 11\n0x646b26\n0x646b27"]
    BB12["Block 12\n0x646b66\n0x646b68"]
    BB13["Block 13\n0x646b29\n0x646b38"]
    BB14["Block 14\n0x646ae0\n0x646ae3"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646ad0 | 0x646ad8 | 0 | 2 |
| 1 | 0x646ada | 0x646ade | 1 | 2 |
| 2 | 0x646ae6 | 0x646af3 | 1 | 2 |
| 3 | 0x646af5 | 0x646afe | 1 | 2 |
| 4 | 0x646b00 | 0x646b09 | 1 | 2 |
| 5 | 0x646b0b | 0x646b15 | 1 | 1 |
| 6 | 0x646b1c | 0x646b24 | 4 | 2 |
| 7 | 0x646b3e | 0x646b4d | 1 | 2 |
| 8 | 0x646b4f | 0x646b5d | 1 | 2 |
| 9 | 0x646b64 | 0x646b64 | 2 | 1 |
| 10 | 0x646b5f | 0x646b61 | 1 | 0 |
| 11 | 0x646b26 | 0x646b27 | 1 | 2 |
| 12 | 0x646b66 | 0x646b68 | 2 | 0 |
| 13 | 0x646b29 | 0x646b38 | 1 | 0 |
| 14 | 0x646ae0 | 0x646ae3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00646ad0["FUN_00646ad0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00646ad0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_00646ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00646ad0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00646ad0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x646af7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x646b38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x646b45` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x646b55` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86edb4` | — | — | DATA | No | Yes |
