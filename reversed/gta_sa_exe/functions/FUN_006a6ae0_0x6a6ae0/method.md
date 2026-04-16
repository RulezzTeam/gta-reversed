# Function: `FUN_006a6ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6ae0` |
| **Signature** | `undefined FUN_006a6ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6ae0\n0x6a6b0b"]
    BB1["Block 1\n0x6a6da1\n0x6a6db6"]
    BB2["Block 2\n0x6a6b11\n0x6a6b7a"]
    BB3["Block 3\n0x6a6b7c\n0x6a6b9d"]
    BB4["Block 4\n0x6a6b9f\n0x6a6bb0"]
    BB5["Block 5\n0x6a6c62\n0x6a6c74"]
    BB6["Block 6\n0x6a6c7a\n0x6a6c8d"]
    BB7["Block 7\n0x6a6c93\n0x6a6c9c"]
    BB8["Block 8\n0x6a6c9e\n0x6a6ca0"]
    BB9["Block 9\n0x6a6c8f\n0x6a6c91"]
    BB10["Block 10\n0x6a6ca2\n0x6a6ca3"]
    BB11["Block 11\n0x6a6ca8\n0x6a6cb1"]
    BB12["Block 12\n0x6a6cb3\n0x6a6ccd"]
    BB13["Block 13\n0x6a6ccf\n0x6a6d00"]
    BB14["Block 14\n0x6a6bb6\n0x6a6bce"]
    BB15["Block 15\n0x6a6bd4\n0x6a6bfe"]
    BB16["Block 16\n0x6a6c04\n0x6a6c1e"]
    BB17["Block 17\n0x6a6c24\n0x6a6c5d"]
    BB18["Block 18\n0x6a6d08\n0x6a6d27"]
    BB19["Block 19\n0x6a6d2c\n0x6a6db6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6ae0 | 0x6a6b0b | 0 | 2 |
| 1 | 0x6a6da1 | 0x6a6db6 | 1 | 0 |
| 2 | 0x6a6b11 | 0x6a6b7a | 1 | 2 |
| 3 | 0x6a6b7c | 0x6a6b9d | 1 | 1 |
| 4 | 0x6a6b9f | 0x6a6bb0 | 2 | 2 |
| 5 | 0x6a6c62 | 0x6a6c74 | 1 | 2 |
| 6 | 0x6a6c7a | 0x6a6c8d | 1 | 2 |
| 7 | 0x6a6c93 | 0x6a6c9c | 1 | 2 |
| 8 | 0x6a6c9e | 0x6a6ca0 | 1 | 1 |
| 9 | 0x6a6c8f | 0x6a6c91 | 1 | 1 |
| 10 | 0x6a6ca2 | 0x6a6ca3 | 2 | 1 |
| 11 | 0x6a6ca8 | 0x6a6cb1 | 2 | 2 |
| 12 | 0x6a6cb3 | 0x6a6ccd | 1 | 2 |
| 13 | 0x6a6ccf | 0x6a6d00 | 1 | 1 |
| 14 | 0x6a6bb6 | 0x6a6bce | 1 | 2 |
| 15 | 0x6a6bd4 | 0x6a6bfe | 1 | 2 |
| 16 | 0x6a6c04 | 0x6a6c1e | 1 | 2 |
| 17 | 0x6a6c24 | 0x6a6c5d | 1 | 1 |
| 18 | 0x6a6d08 | 0x6a6d27 | 2 | 1 |
| 19 | 0x6a6d2c | 0x6a6db6 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_98` | local | 24 |
| `cVar1` | local | 1 |
| `fStack_48` | local | 26 |
| `fStack_4c` | local | 26 |
| `fStack_50` | local | 26 |
| `fStack_84` | local | 24 |
| `fStack_88` | local | 24 |
| `iStack_4` | local | 25 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 25 |
| `puVar3` | local | 2 |
| `pvStack_c` | local | 25 |
| `uStack_9c` | local | 26 |
| `uStack_a0` | local | 26 |
| `uStack_a4` | local | 26 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_5 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x6f4800, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x6f4790, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c2230, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5dea00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a6ae0["FUN_006a6ae0"]
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a6ae0 -->|"call"| FUN_0059c050_callee
    FUN_006f4800_callee["FUN_006f4800"]
    FUN_006a6ae0 -->|"call"| FUN_006f4800_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006a6ae0 -->|"call"| FUN_007f1200_callee
    FUN_006f4790_callee["FUN_006f4790"]
    FUN_006a6ae0 -->|"call"| FUN_006f4790_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006a6ae0 -->|"call"| FUN_007f1200_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a6ae0 -->|"call"| FUN_004f6420_callee
    FUN_005e05b0_callee["FUN_005e05b0"]
    FUN_006a6ae0 -->|"call"| FUN_005e05b0_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a6ae0 -->|"call"| FUN_006c2230_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_006a6ae0 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006a6ae0 -->|"call"| FUN_006c21c0_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006a6ae0 -->|"call"| FUN_004f6420_callee
    FUN_005e05b0_callee["FUN_005e05b0"]
    FUN_006a6ae0 -->|"call"| FUN_005e05b0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_006a6ae0 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006a6ae0 -->|"call"| FUN_004ab420_callee
    FUN_005dea00_callee["FUN_005dea00"]
    FUN_006a6ae0 -->|"call"| FUN_005dea00_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006a6ae0 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006a6ae0 -->|"call"| FUN_0059bbb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a6b1e` | No | No |  |
| `FUN_006f4800` | `—` | `0x6f4800` | `0x6a6b73` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6a6b95` | No | No |  |
| `FUN_006f4790` | `—` | `0x6f4790` | `0x6a6ba9` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6a6bed` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a6c10` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x6a6c50` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a6c83` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x6a6c94` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6a6ca3` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6a6cbf` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x6a6cfb` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x6a6d0f` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6a6d16` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x6a6d27` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6a6d58` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6a6d85` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a6d99` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87118c` | — | — | DATA | No | Yes |
| `0x8716ec` | — | — | DATA | No | Yes |
| `0x871844` | — | — | DATA | No | Yes |
| `0x871b54` | — | — | DATA | No | Yes |
| `0x871c94` | — | — | DATA | No | Yes |
| `0x6caceb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006a6ae0 | — | READ | Yes | Yes |
