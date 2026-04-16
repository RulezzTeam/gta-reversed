# Function: `FUN_007cbb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbb70` |
| **Signature** | `undefined FUN_007cbb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbb70\n0x7cbb91"]
    BB1["Block 1\n0x7cbb93\n0x7cbb96"]
    BB2["Block 2\n0x7cbb98\n0x7cbba8"]
    BB3["Block 3\n0x7cbbac\n0x7cbbb3"]
    BB4["Block 4\n0x7cbbb5\n0x7cbbd1"]
    BB5["Block 5\n0x7cbbd8\n0x7cbbea"]
    BB6["Block 6\n0x7cbbf1\n0x7cbbf1"]
    BB7["Block 7\n0x7cbbf6\n0x7cbbfa"]
    BB8["Block 8\n0x7cbbfc\n0x7cbc0a"]
    BB9["Block 9\n0x7cbc0d\n0x7cbc11"]
    BB10["Block 10\n0x7cbc13\n0x7cbc19"]
    BB11["Block 11\n0x7cbbec\n0x7cbbf0"]
    BB12["Block 12\n0x7cbbd3\n0x7cbbd7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbb70 | 0x7cbb91 | 0 | 1 |
| 1 | 0x7cbb93 | 0x7cbb96 | 2 | 2 |
| 2 | 0x7cbb98 | 0x7cbba8 | 1 | 1 |
| 3 | 0x7cbbac | 0x7cbbb3 | 2 | 2 |
| 4 | 0x7cbbb5 | 0x7cbbd1 | 1 | 2 |
| 5 | 0x7cbbd8 | 0x7cbbea | 1 | 2 |
| 6 | 0x7cbbf1 | 0x7cbbf1 | 1 | 1 |
| 7 | 0x7cbbf6 | 0x7cbbfa | 2 | 2 |
| 8 | 0x7cbbfc | 0x7cbc0a | 1 | 1 |
| 9 | 0x7cbc0d | 0x7cbc11 | 2 | 2 |
| 10 | 0x7cbc13 | 0x7cbc19 | 1 | 0 |
| 11 | 0x7cbbec | 0x7cbbf0 | 1 | 0 |
| 12 | 0x7cbbd3 | 0x7cbbd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 3 |
| `piVar4` | local | 3 |
| `uStack_4` | local | 9 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cbb70["FUN_007cbb70"]
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_007cbb70 -->|"call"| FUN_007ed270_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007cbb70 -->|"call"| FUN_007ed460_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007cbb70 -->|"call"| FUN_007ecb30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x7cbbc7` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7cbbe0` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7cbc05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cb97d` | FUN_007cb940 | — | DATA | No | Yes |
