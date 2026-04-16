# Function: `FUN_006e2e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2e50` |
| **Signature** | `undefined FUN_006e2e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2e50\n0x6e2e8a"]
    BB1["Block 1\n0x6e2e91\n0x6e2ea6"]
    BB2["Block 2\n0x6e2ea8\n0x6e2ebe"]
    BB3["Block 3\n0x6e2ec0\n0x6e2ed2"]
    BB4["Block 4\n0x6e2ed4\n0x6e2fbc"]
    BB5["Block 5\n0x6e2feb\n0x6e2feb"]
    BB6["Block 6\n0x6e2fbe\n0x6e2fe9"]
    BB7["Block 7\n0x6e2ff3\n0x6e301c"]
    BB8["Block 8\n0x6e3049\n0x6e3049"]
    BB9["Block 9\n0x6e301e\n0x6e3047"]
    BB10["Block 10\n0x6e304b\n0x6e3075"]
    BB11["Block 11\n0x6e30a4\n0x6e30a4"]
    BB12["Block 12\n0x6e3077\n0x6e30a2"]
    BB13["Block 13\n0x6e30ac\n0x6e30d6"]
    BB14["Block 14\n0x6e3105\n0x6e3105"]
    BB15["Block 15\n0x6e30d8\n0x6e3103"]
    BB16["Block 16\n0x6e310d\n0x6e3116"]
    BB17["Block 17\n0x6e3121\n0x6e3126"]
    BB18["Block 18\n0x6e3118\n0x6e311f"]
    BB19["Block 19\n0x6e3137\n0x6e3137"]
    BB20["Block 20\n0x6e3140\n0x6e314c"]
    BB21["Block 21\n0x6e3152\n0x6e316a"]
    BB22["Block 22\n0x6e3174\n0x6e3181"]
    BB23["Block 23\n0x6e3183\n0x6e3183"]
    BB24["Block 24\n0x6e3188\n0x6e318f"]
    BB25["Block 25\n0x6e3191\n0x6e3191"]
    BB26["Block 26\n0x6e3196\n0x6e31e4"]
    BB27["Block 27\n0x6e31e6\n0x6e31e6"]
    BB28["Block 28\n0x6e31eb\n0x6e3201"]
    BB29["Block 29\n0x6e3203\n0x6e3203"]
    BB30["Block 30\n0x6e3208\n0x6e3221"]
    BB31["Block 31\n0x6e3223\n0x6e3223"]
    BB32["Block 32\n0x6e3228\n0x6e3237"]
    BB33["Block 33\n0x6e3241\n0x6e324c"]
    BB34["Block 34\n0x6e3252\n0x6e326f"]
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB22
    BB33 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2e50 | 0x6e2e8a | 0 | 4 |
| 1 | 0x6e2e91 | 0x6e2ea6 | 1 | 1 |
| 2 | 0x6e2ea8 | 0x6e2ebe | 1 | 1 |
| 3 | 0x6e2ec0 | 0x6e2ed2 | 1 | 1 |
| 4 | 0x6e2ed4 | 0x6e2fbc | 4 | 2 |
| 5 | 0x6e2feb | 0x6e2feb | 1 | 1 |
| 6 | 0x6e2fbe | 0x6e2fe9 | 1 | 1 |
| 7 | 0x6e2ff3 | 0x6e301c | 2 | 2 |
| 8 | 0x6e3049 | 0x6e3049 | 1 | 1 |
| 9 | 0x6e301e | 0x6e3047 | 1 | 1 |
| 10 | 0x6e304b | 0x6e3075 | 2 | 2 |
| 11 | 0x6e30a4 | 0x6e30a4 | 1 | 1 |
| 12 | 0x6e3077 | 0x6e30a2 | 1 | 1 |
| 13 | 0x6e30ac | 0x6e30d6 | 2 | 2 |
| 14 | 0x6e3105 | 0x6e3105 | 1 | 1 |
| 15 | 0x6e30d8 | 0x6e3103 | 1 | 1 |
| 16 | 0x6e310d | 0x6e3116 | 2 | 2 |
| 17 | 0x6e3121 | 0x6e3126 | 1 | 1 |
| 18 | 0x6e3118 | 0x6e311f | 1 | 1 |
| 19 | 0x6e3137 | 0x6e3137 | 3 | 2 |
| 20 | 0x6e3140 | 0x6e314c | 1 | 2 |
| 21 | 0x6e3152 | 0x6e316a | 1 | 1 |
| 22 | 0x6e3174 | 0x6e3181 | 2 | 2 |
| 23 | 0x6e3183 | 0x6e3183 | 1 | 1 |
| 24 | 0x6e3188 | 0x6e318f | 2 | 2 |
| 25 | 0x6e3191 | 0x6e3191 | 1 | 1 |
| 26 | 0x6e3196 | 0x6e31e4 | 2 | 2 |
| 27 | 0x6e31e6 | 0x6e31e6 | 1 | 1 |
| 28 | 0x6e31eb | 0x6e3201 | 2 | 2 |
| 29 | 0x6e3203 | 0x6e3203 | 1 | 1 |
| 30 | 0x6e3208 | 0x6e3221 | 2 | 2 |
| 31 | 0x6e3223 | 0x6e3223 | 1 | 1 |
| 32 | 0x6e3228 | 0x6e3237 | 2 | 2 |
| 33 | 0x6e3241 | 0x6e324c | 2 | 1 |
| 34 | 0x6e3252 | 0x6e326f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fStack_10` | local | 37 |
| `fStack_14` | local | 38 |
| `fStack_18` | local | 36 |
| `fStack_1c` | local | 36 |
| `fStack_20` | local | 36 |
| `fStack_24` | local | 36 |
| `fStack_8` | local | 22 |
| `fStack_c` | local | 17 |
| `fVar3` | local | 1 |
| `iStack_38` | local | 3 |
| `iVar5` | local | 5 |
| `param_1` | param | 33 |
| `param_2` | param | 33 |
| `param_3` | param | 33 |
| `param_4` | param | 35 |
| `param_5` | param | 36 |
| `param_6` | param | 33 |
| `param_7` | param | 33 |
| `uStack_28` | local | 4 |
| `uStack_34` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar6` | local | 5 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | uint |
| parameter | param_4 | int |
| parameter | param_7 | undefined4 |
| parameter | param_6 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40ede0, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x6daf00, 8) |
| call_arg | callee: (ram, 0x6daf00, 8) |
| call_arg | callee: (ram, 0x6daf00, 8) |
| call_arg | callee: (ram, 0x6daf00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2e50["FUN_006e2e50"]
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_006e2e50 -->|"call"| thunk_FUN_01563af0_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_006e2e50 -->|"call"| thunk_FUN_01567080_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006e2e50 -->|"call"| FUN_0040fd10_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006e2e50 -->|"call"| FUN_0059c890_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e2e50 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e2e50 -->|"call"| FUN_008219f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x6e2f2b` | No | Yes | FUN_01563af0 |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x6e2f3f` | No | Yes | FUN_01567080 |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6e2f62` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6e2f89` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e2fad` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e2fb5` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e2fd8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e2fe0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e300d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e3015` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e3038` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e3040` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e3065` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e306d` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e3091` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e3099` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e30c6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e30ce` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e30f2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e30fa` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6e3121` | No | Yes | FUN_00408258 |
| `FUN_006daf00` | `—` | `0x6daf00` | `0x6e31c0` | No | No |  |
| `FUN_006daf00` | `—` | `0x6daf00` | `0x6e31dd` | No | No |  |
| `FUN_006daf00` | `—` | `0x6daf00` | `0x6e31fa` | No | No |  |
| `FUN_006daf00` | `—` | `0x6daf00` | `0x6e321a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c5135` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
