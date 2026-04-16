# Function: `FUN_005c2010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2010` |
| **Signature** | `undefined FUN_005c2010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5c2010\n0x5c20f7"]
    BB1["Block 1\n0x5c20fd\n0x5c210c"]
    BB2["Block 2\n0x5c2112\n0x5c2121"]
    BB3["Block 3\n0x5c2127\n0x5c2136"]
    BB4["Block 4\n0x5c213c\n0x5c214b"]
    BB5["Block 5\n0x5c2151\n0x5c2160"]
    BB6["Block 6\n0x5c2162\n0x5c2171"]
    BB7["Block 7\n0x5c2173\n0x5c2182"]
    BB8["Block 8\n0x5c2184\n0x5c2193"]
    BB9["Block 9\n0x5c2195\n0x5c21a4"]
    BB10["Block 10\n0x5c21a6\n0x5c21b5"]
    BB11["Block 11\n0x5c21b7\n0x5c21c6"]
    BB12["Block 12\n0x5c21d4\n0x5c21ee"]
    BB13["Block 13\n0x5c21f0\n0x5c227b"]
    BB14["Block 14\n0x5c21c8\n0x5c21cf"]
    BB15["Block 15\n0x5c2281\n0x5c22c0"]
    BB16["Block 16\n0x5c22c6\n0x5c2353"]
    BB17["Block 17\n0x5c2356\n0x5c2414"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c2010 | 0x5c20f7 | 0 | 2 |
| 1 | 0x5c20fd | 0x5c210c | 1 | 2 |
| 2 | 0x5c2112 | 0x5c2121 | 1 | 2 |
| 3 | 0x5c2127 | 0x5c2136 | 1 | 2 |
| 4 | 0x5c213c | 0x5c214b | 1 | 2 |
| 5 | 0x5c2151 | 0x5c2160 | 1 | 2 |
| 6 | 0x5c2162 | 0x5c2171 | 1 | 2 |
| 7 | 0x5c2173 | 0x5c2182 | 1 | 2 |
| 8 | 0x5c2184 | 0x5c2193 | 1 | 2 |
| 9 | 0x5c2195 | 0x5c21a4 | 1 | 2 |
| 10 | 0x5c21a6 | 0x5c21b5 | 1 | 2 |
| 11 | 0x5c21b7 | 0x5c21c6 | 1 | 2 |
| 12 | 0x5c21d4 | 0x5c21ee | 12 | 1 |
| 13 | 0x5c21f0 | 0x5c227b | 2 | 2 |
| 14 | 0x5c21c8 | 0x5c21cf | 1 | 1 |
| 15 | 0x5c2281 | 0x5c22c0 | 2 | 2 |
| 16 | 0x5c22c6 | 0x5c2353 | 1 | 1 |
| 17 | 0x5c2356 | 0x5c2414 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_1b4` | local | 31 |
| `fStack_184` | local | 7 |
| `fStack_188` | local | 7 |
| `fStack_18c` | local | 7 |
| `fStack_190` | local | 7 |
| `fStack_194` | local | 7 |
| `fStack_198` | local | 7 |
| `fStack_19c` | local | 7 |
| `fStack_1a0` | local | 7 |
| `fStack_1a4` | local | 7 |
| `fStack_1a8` | local | 7 |
| `fStack_1ac` | local | 7 |
| `fStack_1b0` | local | 7 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4ab250, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c2010["FUN_005c2010"]
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2010 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2010 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2010 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2010 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2010 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2010 -->|"call"| _sscanf_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_005c2010 -->|"call"| FUN_004a9ca0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005c2010 -->|"call"| FUN_00821b40_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2010 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2010 -->|"call"| _sscanf_callee
    thunk_FUN_005389b0_callee["thunk_FUN_005389b0"]
    FUN_005c2010 -->|"call"| thunk_FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_005c2010 -->|"call"| _sscanf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2031` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c2048` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c205b` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c2077` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c208a` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c20e0` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x5c21dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c21f9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c220e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c2224` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c223a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c224f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5c2265` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c228f` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c22ae` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c22d4` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c22ef` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2302` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c231d` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2330` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c234e` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c2364` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c2380` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c239a` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c23b6` | No | No |  |
| `thunk_FUN_005389b0` | `—` | `0x4ab250` | `0x5c23d0` | No | Yes | FUN_005389b0 |
| `_sscanf` | `—` | `0x8220ad` | `0x5c23ef` | No | No |  |
| `FUN_005c0b70` | `—` | `0x5c0b70` | `0x5c2403` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2611` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
