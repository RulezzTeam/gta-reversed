# Function: `FUN_0041a990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a990` |
| **Signature** | `undefined FUN_0041a990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x41a990\n0x41a9b8"]
    BB1["Block 1\n0x41a9b8\n0x41a9b8"]
    BB2["Block 2\n0x41a9c4\n0x41a9d0"]
    BB3["Block 3\n0x41a9d6\n0x41a9e1"]
    BB4["Block 4\n0x41a9e7\n0x41a9f3"]
    BB5["Block 5\n0x41aaf4\n0x41aaff"]
    BB6["Block 6\n0x41a9f9\n0x41a9ff"]
    BB7["Block 7\n0x41aadb\n0x41aaea"]
    BB8["Block 8\n0x41aaec\n0x41aaf2"]
    BB9["Block 9\n0x41aa05\n0x41aa0b"]
    BB10["Block 10\n0x41aa75\n0x41aa9f"]
    BB11["Block 11\n0x41aa0d\n0x41aa3f"]
    BB12["Block 12\n0x41aa45\n0x41aa73"]
    BB13["Block 13\n0x41aaa3\n0x41aabe"]
    BB14["Block 14\n0x41aac0\n0x41aad5"]
    BB15["Block 15\n0x41aad7\n0x41aad9"]
    BB16["Block 16\n0x41ab04\n0x41ab09"]
    BB17["Block 17\n0x41ab11\n0x41ab18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a990 | 0x41a9b8 | 0 | 1 |
| 1 | 0x41a9b8 | 0x41a9b8 | 2 | 2 |
| 2 | 0x41a9c4 | 0x41a9d0 | 1 | 2 |
| 3 | 0x41a9d6 | 0x41a9e1 | 1 | 2 |
| 4 | 0x41a9e7 | 0x41a9f3 | 1 | 2 |
| 5 | 0x41aaf4 | 0x41aaff | 1 | 1 |
| 6 | 0x41a9f9 | 0x41a9ff | 1 | 2 |
| 7 | 0x41aadb | 0x41aaea | 1 | 2 |
| 8 | 0x41aaec | 0x41aaf2 | 1 | 1 |
| 9 | 0x41aa05 | 0x41aa0b | 1 | 2 |
| 10 | 0x41aa75 | 0x41aa9f | 1 | 1 |
| 11 | 0x41aa0d | 0x41aa3f | 1 | 2 |
| 12 | 0x41aa45 | 0x41aa73 | 1 | 1 |
| 13 | 0x41aaa3 | 0x41aabe | 2 | 2 |
| 14 | 0x41aac0 | 0x41aad5 | 1 | 2 |
| 15 | 0x41aad7 | 0x41aad9 | 1 | 1 |
| 16 | 0x41ab04 | 0x41ab09 | 9 | 1 |
| 17 | 0x41ab11 | 0x41ab18 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 3 |
| `uVar10` | local | 4 |
| `uVar11` | local | 5 |
| `uVar12` | local | 5 |
| `uVar13` | local | 5 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4152c0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x411e70, 8) |
| call_arg | callee: (ram, 0x419f00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041a990["FUN_0041a990"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0041a990
    thunk_FUN_01566da0_callee["thunk_FUN_01566da0"]
    FUN_0041a990 -->|"call"| thunk_FUN_01566da0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0041a990 -->|"call"| FUN_00534250_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0041a990 -->|"call"| FUN_00534250_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0041a990 -->|"call"| FUN_0040fd10_callee
    FUN_00411e70_callee["FUN_00411e70"]
    FUN_0041a990 -->|"call"| FUN_00411e70_callee
    FUN_00419f00_callee["FUN_00419f00"]
    FUN_0041a990 -->|"call"| FUN_00419f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566da0` | `—` | `0x4152c0` | `0x41a9e9` | No | Yes | FUN_01566da0 |
| `FUN_00534250` | `—` | `0x534250` | `0x41aa6a` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x41aa9a` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x41aaa9` | No | No |  |
| `FUN_00411e70` | `—` | `0x411e70` | `0x41aab4` | No | No |  |
| `FUN_00419f00` | `—` | `0x419f00` | `0x41aacb` | No | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41af80` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a29fa` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a2b0f` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a2e35` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a2f4a` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3273` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3386` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3763` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a38cc` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3cee` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3e57` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a427c` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a43e3` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4808` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4971` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4d93` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4efc` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a505d` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4c33` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4ad1` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a46a7` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a4543` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a411c` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3fb8` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3b8e` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3a2c` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3602` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a34aa` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3167` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a3057` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a2d29` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a2c1b` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a28ed` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a56af` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5b0a` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5c83` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a60de` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a6259` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a66b1` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a682c` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a6c87` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a6e00` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a725b` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a73d6` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a782e` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a79a9` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a7e04` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a7f7d` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a83d8` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a8265` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a80ef` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a7c92` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a7b1c` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a76bc` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a7548` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a70e8` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a6f72` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a6b15` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a699f` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a653f` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a63cb` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5f6b` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5df5` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5998` | FUN_014a264c | — | DATA | No | Yes |
| `0x14a5822` | FUN_014a264c | — | DATA | No | Yes |
