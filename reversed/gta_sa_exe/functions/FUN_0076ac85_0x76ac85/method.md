# Function: `FUN_0076ac85`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ac85` |
| **Signature** | `undefined FUN_0076ac85(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x76ac85\n0x76ac9a"]
    BB1["Block 1\n0x76ae5d\n0x76aeab"]
    BB2["Block 2\n0x76aca0\n0x76aca4"]
    BB3["Block 3\n0x76ae09\n0x76ae5b"]
    BB4["Block 4\n0x76acaa\n0x76ad21"]
    BB5["Block 5\n0x76ade3\n0x76ae04"]
    BB6["Block 6\n0x76ad27\n0x76adde"]
    BB7["Block 7\n0x76aead\n0x76aeb1"]
    BB8["Block 8\n0x76aeb3\n0x76aecc"]
    BB9["Block 9\n0x76af09\n0x76af09"]
    BB10["Block 10\n0x76aece\n0x76af07"]
    BB11["Block 11\n0x76af0e\n0x76af13"]
    BB12["Block 12\n0x76af15\n0x76af2c"]
    BB13["Block 13\n0x76af2f\n0x76af36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ac85 | 0x76ac9a | 0 | 2 |
| 1 | 0x76ae5d | 0x76aeab | 1 | 1 |
| 2 | 0x76aca0 | 0x76aca4 | 1 | 2 |
| 3 | 0x76ae09 | 0x76ae5b | 1 | 1 |
| 4 | 0x76acaa | 0x76ad21 | 1 | 2 |
| 5 | 0x76ade3 | 0x76ae04 | 1 | 1 |
| 6 | 0x76ad27 | 0x76adde | 1 | 1 |
| 7 | 0x76aead | 0x76aeb1 | 4 | 2 |
| 8 | 0x76aeb3 | 0x76aecc | 1 | 2 |
| 9 | 0x76af09 | 0x76af09 | 1 | 1 |
| 10 | 0x76aece | 0x76af07 | 1 | 1 |
| 11 | 0x76af0e | 0x76af13 | 3 | 2 |
| 12 | 0x76af15 | 0x76af2c | 1 | 1 |
| 13 | 0x76af2f | 0x76af36 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_e4` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_e8` | local | 13 |
| `puStack_ec` | local | 15 |
| `uStack_94` | local | 14 |
| `uStack_98` | local | 14 |
| `uStack_9c` | local | 14 |
| `uStack_a0` | local | 14 |
| `uStack_a4` | local | 14 |
| `uStack_a8` | local | 14 |
| `uStack_ac` | local | 14 |
| `uStack_b0` | local | 14 |
| `uStack_b4` | local | 14 |
| `uStack_b8` | local | 14 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | int |
| parameter | param_6 | int |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7681d2, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7672e1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076ac85["FUN_0076ac85"]
    thunk_FUN_007681c5_callee["thunk_FUN_007681c5"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007681c5_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007675b5_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007675b5_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007681c5_callee["thunk_FUN_007681c5"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007681c5_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_0076ac85 -->|"call"| thunk_FUN_007672d4_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007681c5` | `—` | `0x7681d2` | `0x76ad12` | No | Yes | FUN_007681c5 |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x76ad2f` | No | Yes | FUN_007675b5 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76ada7` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76adb3` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76adbf` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x76ade7` | No | Yes | FUN_007675b5 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76adf3` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76adff` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007681c5` | `—` | `0x7681d2` | `0x76aebb` | No | Yes | FUN_007681c5 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76aee8` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x76af09` | No | Yes | FUN_007672d4 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d764c` | — | — | DATA | No | Yes |
