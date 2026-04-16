# Function: `FUN_004ea010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea010` |
| **Signature** | `undefined FUN_004ea010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea010\n0x4ea025"]
    BB1["Block 1\n0x4ea027\n0x4ea02e"]
    BB2["Block 2\n0x4ea030\n0x4ea035"]
    BB3["Block 3\n0x4ea03b\n0x4ea042"]
    BB4["Block 4\n0x4ea051\n0x4ea058"]
    BB5["Block 5\n0x4ea067\n0x4ea07c"]
    BB6["Block 6\n0x4ea082\n0x4ea097"]
    BB7["Block 7\n0x4ea09d\n0x4ea0a5"]
    BB8["Block 8\n0x4ea0ab\n0x4ea0ad"]
    BB9["Block 9\n0x4ea0b0\n0x4ea0bd"]
    BB10["Block 10\n0x4ea0bf\n0x4ea0cf"]
    BB11["Block 11\n0x4ea0d1\n0x4ea0de"]
    BB12["Block 12\n0x4ea0e4\n0x4ea106"]
    BB13["Block 13\n0x4ea1ab\n0x4ea1e4"]
    BB14["Block 14\n0x4ea216\n0x4ea216"]
    BB15["Block 15\n0x4ea1e6\n0x4ea214"]
    BB16["Block 16\n0x4ea21c\n0x4ea230"]
    BB17["Block 17\n0x4ea10c\n0x4ea110"]
    BB18["Block 18\n0x4ea112\n0x4ea123"]
    BB19["Block 19\n0x4ea125\n0x4ea13c"]
    BB20["Block 20\n0x4ea13e\n0x4ea140"]
    BB21["Block 21\n0x4ea146\n0x4ea146"]
    BB22["Block 22\n0x4ea14c\n0x4ea152"]
    BB23["Block 23\n0x4ea05a\n0x4ea062"]
    BB24["Block 24\n0x4ea044\n0x4ea04c"]
    BB25["Block 25\n0x4ea157\n0x4ea163"]
    BB26["Block 26\n0x4ea165\n0x4ea16f"]
    BB27["Block 27\n0x4ea173\n0x4ea178"]
    BB28["Block 28\n0x4ea17e\n0x4ea188"]
    BB29["Block 29\n0x4ea18e\n0x4ea18f"]
    BB30["Block 30\n0x4ea235\n0x4ea239"]
    BB31["Block 31\n0x4ea195\n0x4ea196"]
    BB32["Block 32\n0x4ea19c\n0x4ea1a6"]
    BB33["Block 33\n0x4ea243\n0x4ea261"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB27
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea010 | 0x4ea025 | 0 | 2 |
| 1 | 0x4ea027 | 0x4ea02e | 1 | 2 |
| 2 | 0x4ea030 | 0x4ea035 | 2 | 2 |
| 3 | 0x4ea03b | 0x4ea042 | 2 | 2 |
| 4 | 0x4ea051 | 0x4ea058 | 1 | 2 |
| 5 | 0x4ea067 | 0x4ea07c | 1 | 2 |
| 6 | 0x4ea082 | 0x4ea097 | 1 | 2 |
| 7 | 0x4ea09d | 0x4ea0a5 | 1 | 2 |
| 8 | 0x4ea0ab | 0x4ea0ad | 1 | 1 |
| 9 | 0x4ea0b0 | 0x4ea0bd | 2 | 2 |
| 10 | 0x4ea0bf | 0x4ea0cf | 1 | 2 |
| 11 | 0x4ea0d1 | 0x4ea0de | 1 | 2 |
| 12 | 0x4ea0e4 | 0x4ea106 | 1 | 2 |
| 13 | 0x4ea1ab | 0x4ea1e4 | 3 | 2 |
| 14 | 0x4ea216 | 0x4ea216 | 1 | 1 |
| 15 | 0x4ea1e6 | 0x4ea214 | 1 | 1 |
| 16 | 0x4ea21c | 0x4ea230 | 2 | 1 |
| 17 | 0x4ea10c | 0x4ea110 | 3 | 2 |
| 18 | 0x4ea112 | 0x4ea123 | 1 | 2 |
| 19 | 0x4ea125 | 0x4ea13c | 1 | 2 |
| 20 | 0x4ea13e | 0x4ea140 | 1 | 1 |
| 21 | 0x4ea146 | 0x4ea146 | 2 | 1 |
| 22 | 0x4ea14c | 0x4ea152 | 2 | 1 |
| 23 | 0x4ea05a | 0x4ea062 | 1 | 1 |
| 24 | 0x4ea044 | 0x4ea04c | 1 | 1 |
| 25 | 0x4ea157 | 0x4ea163 | 6 | 2 |
| 26 | 0x4ea165 | 0x4ea16f | 1 | 1 |
| 27 | 0x4ea173 | 0x4ea178 | 3 | 2 |
| 28 | 0x4ea17e | 0x4ea188 | 1 | 2 |
| 29 | 0x4ea18e | 0x4ea18f | 1 | 2 |
| 30 | 0x4ea235 | 0x4ea239 | 1 | 1 |
| 31 | 0x4ea195 | 0x4ea196 | 1 | 2 |
| 32 | 0x4ea19c | 0x4ea1a6 | 1 | 1 |
| 33 | 0x4ea243 | 0x4ea261 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `fStack_10` | local | 10 |
| `fVar4` | local | 12 |
| `fVar5` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561ad0, 8) |
| call_arg | callee: (ram, 0x4d9570, 8) |
| call_arg | callee: (ram, 0x4d9580, 8) |
| call_arg | callee: (ram, 0x5072c0, 8) |
| call_arg | callee: (ram, 0x5072d0, 8) |
| call_arg | callee: (ram, 0x5072e0, 8) |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x507280, 8) |
| call_arg | callee: (ram, 0x4d9570, 8) |
| call_arg | callee: (ram, 0x4d9580, 8) |
| call_arg | callee: (ram, 0x4d9570, 8) |
| call_arg | callee: (ram, 0x4d9580, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d8870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea010["FUN_004ea010"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004ea010
    FUN_004ea640_caller["FUN_004ea640"]
    FUN_004ea640_caller --> FUN_004ea010
    FUN_00561ad0_callee["FUN_00561ad0"]
    FUN_004ea010 -->|"call"| FUN_00561ad0_callee
    FUN_004d9570_callee["FUN_004d9570"]
    FUN_004ea010 -->|"call"| FUN_004d9570_callee
    FUN_004d9580_callee["FUN_004d9580"]
    FUN_004ea010 -->|"call"| FUN_004d9580_callee
    FUN_005072c0_callee["FUN_005072c0"]
    FUN_004ea010 -->|"call"| FUN_005072c0_callee
    FUN_005072d0_callee["FUN_005072d0"]
    FUN_004ea010 -->|"call"| FUN_005072d0_callee
    FUN_005072e0_callee["FUN_005072e0"]
    FUN_004ea010 -->|"call"| FUN_005072e0_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004ea010 -->|"call"| FUN_004d80b0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004ea010 -->|"call"| FUN_004082c0_callee
    FUN_00507280_callee["FUN_00507280"]
    FUN_004ea010 -->|"call"| FUN_00507280_callee
    FUN_004d9570_callee["FUN_004d9570"]
    FUN_004ea010 -->|"call"| FUN_004d9570_callee
    FUN_004d9580_callee["FUN_004d9580"]
    FUN_004ea010 -->|"call"| FUN_004d9580_callee
    FUN_004d9570_callee["FUN_004d9570"]
    FUN_004ea010 -->|"call"| FUN_004d9570_callee
    FUN_004d9580_callee["FUN_004d9580"]
    FUN_004ea010 -->|"call"| FUN_004d9580_callee
    thunk_FUN_00402182_callee["thunk_FUN_00402182"]
    FUN_004ea010 -->|"call"| thunk_FUN_00402182_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004ea640` | `—` | `0x4ea640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561ad0` | `—` | `0x561ad0` | `0x4ea03b` | No | No |  |
| `FUN_004d9570` | `—` | `0x4d9570` | `0x4ea06c` | No | No |  |
| `FUN_004d9580` | `—` | `0x4d9580` | `0x4ea087` | No | No |  |
| `FUN_005072c0` | `—` | `0x5072c0` | `0x4ea0b6` | No | No |  |
| `FUN_005072d0` | `—` | `0x5072d0` | `0x4ea0c5` | No | No |  |
| `FUN_005072e0` | `—` | `0x5072e0` | `0x4ea0d7` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4ea0ea` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4ea0f6` | No | No |  |
| `FUN_00507280` | `—` | `0x507280` | `0x4ea15c` | No | No |  |
| `FUN_004d9570` | `—` | `0x4d9570` | `0x4ea1b0` | No | No |  |
| `FUN_004d9580` | `—` | `0x4d9580` | `0x4ea1be` | No | No |  |
| `FUN_004d9570` | `—` | `0x4d9570` | `0x4ea1eb` | No | No |  |
| `FUN_004d9580` | `—` | `0x4d9580` | `0x4ea1f9` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4ea258` | No | Yes | FUN_00402182 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebe97` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea665` | FUN_004ea640 | — | UNCONDITIONAL_CALL | Yes | Yes |
