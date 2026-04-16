# Function: `FUN_007dffb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dffb0` |
| **Signature** | `undefined FUN_007dffb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7dffb0\n0x7dffba"]
    BB1["Block 1\n0x7dffc0\n0x7dffc6"]
    BB2["Block 2\n0x7dffcc\n0x7dffd5"]
    BB3["Block 3\n0x7e0155\n0x7e015e"]
    BB4["Block 4\n0x7dffdb\n0x7dffe0"]
    BB5["Block 5\n0x7dffe2\n0x7dffe2"]
    BB6["Block 6\n0x7dffe4\n0x7dfff9"]
    BB7["Block 7\n0x7e0005\n0x7e0010"]
    BB8["Block 8\n0x7e0013\n0x7e0013"]
    BB9["Block 9\n0x7e0015\n0x7e0062"]
    BB10["Block 10\n0x7e0068\n0x7e006d"]
    BB11["Block 11\n0x7e0073\n0x7e0078"]
    BB12["Block 12\n0x7e007e\n0x7e0080"]
    BB13["Block 13\n0x7e0142\n0x7e0154"]
    BB14["Block 14\n0x7e0086\n0x7e0094"]
    BB15["Block 15\n0x7e0097\n0x7e0097"]
    BB16["Block 16\n0x7e0099\n0x7e009b"]
    BB17["Block 17\n0x7e009e\n0x7e009e"]
    BB18["Block 18\n0x7e00a0\n0x7e00ad"]
    BB19["Block 19\n0x7e00b0\n0x7e00b0"]
    BB20["Block 20\n0x7e00b2\n0x7e00b4"]
    BB21["Block 21\n0x7e00b7\n0x7e00b7"]
    BB22["Block 22\n0x7e00b9\n0x7e00c6"]
    BB23["Block 23\n0x7e00c9\n0x7e00c9"]
    BB24["Block 24\n0x7e00cb\n0x7e00cd"]
    BB25["Block 25\n0x7e00d0\n0x7e00d0"]
    BB26["Block 26\n0x7e00d2\n0x7e00dd"]
    BB27["Block 27\n0x7e00e0\n0x7e00e0"]
    BB28["Block 28\n0x7e00e2\n0x7e00e4"]
    BB29["Block 29\n0x7e00e7\n0x7e00e7"]
    BB30["Block 30\n0x7e00e9\n0x7e0141"]
    BB31["Block 31\n0x7e00e7\n0x7e00e7"]
    BB32["Block 32\n0x7e00e0\n0x7e00e0"]
    BB33["Block 33\n0x7e00d0\n0x7e00d0"]
    BB34["Block 34\n0x7e00c9\n0x7e00c9"]
    BB35["Block 35\n0x7e00b7\n0x7e00b7"]
    BB36["Block 36\n0x7e00b0\n0x7e00b0"]
    BB37["Block 37\n0x7e009e\n0x7e009e"]
    BB38["Block 38\n0x7e0097\n0x7e0097"]
    BB39["Block 39\n0x7e0013\n0x7e0013"]
    BB40["Block 40\n0x7dfffb\n0x7e0004"]
    BB41["Block 41\n0x7dffe2\n0x7dffe2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB41
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB41
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB40
    BB7 -->|"fallthrough"| BB39
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB38
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB38
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB37
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB36
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB34
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB33
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB32
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB39
    BB41 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dffb0 | 0x7dffba | 0 | 2 |
| 1 | 0x7dffc0 | 0x7dffc6 | 1 | 2 |
| 2 | 0x7dffcc | 0x7dffd5 | 1 | 2 |
| 3 | 0x7e0155 | 0x7e015e | 3 | 0 |
| 4 | 0x7dffdb | 0x7dffe0 | 1 | 1 |
| 5 | 0x7dffe2 | 0x7dffe2 | 2 | 2 |
| 6 | 0x7dffe4 | 0x7dfff9 | 1 | 2 |
| 7 | 0x7e0005 | 0x7e0010 | 1 | 1 |
| 8 | 0x7e0013 | 0x7e0013 | 2 | 2 |
| 9 | 0x7e0015 | 0x7e0062 | 1 | 2 |
| 10 | 0x7e0068 | 0x7e006d | 1 | 2 |
| 11 | 0x7e0073 | 0x7e0078 | 1 | 2 |
| 12 | 0x7e007e | 0x7e0080 | 1 | 2 |
| 13 | 0x7e0142 | 0x7e0154 | 4 | 0 |
| 14 | 0x7e0086 | 0x7e0094 | 1 | 1 |
| 15 | 0x7e0097 | 0x7e0097 | 2 | 2 |
| 16 | 0x7e0099 | 0x7e009b | 1 | 1 |
| 17 | 0x7e009e | 0x7e009e | 2 | 2 |
| 18 | 0x7e00a0 | 0x7e00ad | 1 | 1 |
| 19 | 0x7e00b0 | 0x7e00b0 | 2 | 2 |
| 20 | 0x7e00b2 | 0x7e00b4 | 1 | 1 |
| 21 | 0x7e00b7 | 0x7e00b7 | 2 | 2 |
| 22 | 0x7e00b9 | 0x7e00c6 | 1 | 1 |
| 23 | 0x7e00c9 | 0x7e00c9 | 2 | 2 |
| 24 | 0x7e00cb | 0x7e00cd | 1 | 1 |
| 25 | 0x7e00d0 | 0x7e00d0 | 2 | 2 |
| 26 | 0x7e00d2 | 0x7e00dd | 1 | 1 |
| 27 | 0x7e00e0 | 0x7e00e0 | 2 | 2 |
| 28 | 0x7e00e2 | 0x7e00e4 | 1 | 1 |
| 29 | 0x7e00e7 | 0x7e00e7 | 2 | 2 |
| 30 | 0x7e00e9 | 0x7e0141 | 1 | 0 |
| 31 | 0x7e00e7 | 0x7e00e7 | 1 | 1 |
| 32 | 0x7e00e0 | 0x7e00e0 | 1 | 1 |
| 33 | 0x7e00d0 | 0x7e00d0 | 1 | 1 |
| 34 | 0x7e00c9 | 0x7e00c9 | 1 | 1 |
| 35 | 0x7e00b7 | 0x7e00b7 | 1 | 1 |
| 36 | 0x7e00b0 | 0x7e00b0 | 1 | 1 |
| 37 | 0x7e009e | 0x7e009e | 1 | 1 |
| 38 | 0x7e0097 | 0x7e0097 | 1 | 1 |
| 39 | 0x7e0013 | 0x7e0013 | 1 | 1 |
| 40 | 0x7dfffb | 0x7e0004 | 1 | 0 |
| 41 | 0x7dffe2 | 0x7dffe2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar1` | local | 1 |
| `puVar3` | local | 4 |
| `puVar8` | local | 27 |
| `puVar9` | local | 27 |
| `uVar4` | local | 3 |
| `uVar6` | local | 23 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000034d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000335, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000031d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000305, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7dff00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007dffb0["FUN_007dffb0"]
    None_callee[""]
    FUN_007dffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dffb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007dffb0 --->|"indirect"| None_callee
    FUN_007dff00_callee["FUN_007dff00"]
    FUN_007dffb0 -->|"call"| FUN_007dff00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dffef` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e0021` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e0031` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e0041` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e0054` | Yes | No |  |
| `FUN_007dff00` | `—` | `0x7dff00` | `0x7e0143` | No | No |  |
