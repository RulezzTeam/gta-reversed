# Function: `FUN_004dfe30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfe30` |
| **Signature** | `undefined FUN_004dfe30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfe30\n0x4dfe3f"]
    BB1["Block 1\n0x4dfe42\n0x4dfe46"]
    BB2["Block 2\n0x4e010f\n0x4e0121"]
    BB3["Block 3\n0x4e0123\n0x4e0128"]
    BB4["Block 4\n0x4e013b\n0x4e013b"]
    BB5["Block 5\n0x4e012a\n0x4e0139"]
    BB6["Block 6\n0x4e0140\n0x4e018a"]
    BB7["Block 7\n0x4dfe4c\n0x4dfe4d"]
    BB8["Block 8\n0x4dff50\n0x4dff62"]
    BB9["Block 9\n0x4dff68\n0x4dff72"]
    BB10["Block 10\n0x4e001b\n0x4e002e"]
    BB11["Block 11\n0x4e0033\n0x4e0033"]
    BB12["Block 12\n0x4e0035\n0x4e006f"]
    BB13["Block 13\n0x4e007f\n0x4e0090"]
    BB14["Block 14\n0x4e0071\n0x4e007d"]
    BB15["Block 15\n0x4e0094\n0x4e00ba"]
    BB16["Block 16\n0x4e0033\n0x4e0033"]
    BB17["Block 17\n0x4dff78\n0x4dff8a"]
    BB18["Block 18\n0x4dff90\n0x4dff90"]
    BB19["Block 19\n0x4dff92\n0x4dff94"]
    BB20["Block 20\n0x4dff97\n0x4dff97"]
    BB21["Block 21\n0x4dff99\n0x4dffaf"]
    BB22["Block 22\n0x4dffb4\n0x4dffb4"]
    BB23["Block 23\n0x4dffb6\n0x4dfff1"]
    BB24["Block 24\n0x4dffb4\n0x4dffb4"]
    BB25["Block 25\n0x4dff97\n0x4dff97"]
    BB26["Block 26\n0x4dff90\n0x4dff90"]
    BB27["Block 27\n0x4dfe53\n0x4dfe54"]
    BB28["Block 28\n0x4dfe5a\n0x4dfe6c"]
    BB29["Block 29\n0x4dfe72\n0x4dfe77"]
    BB30["Block 30\n0x4e0191\n0x4e01a0"]
    BB31["Block 31\n0x4e01a6\n0x4e01ab"]
    BB32["Block 32\n0x4dfe7d\n0x4dfe8f"]
    BB33["Block 33\n0x4dfe92\n0x4dfe92"]
    BB34["Block 34\n0x4dfe94\n0x4dfe96"]
    BB35["Block 35\n0x4dfe99\n0x4dfe99"]
    BB36["Block 36\n0x4dfe9b\n0x4dff05"]
    BB37["Block 37\n0x4dfe99\n0x4dfe99"]
    BB38["Block 38\n0x4dfe92\n0x4dfe92"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB1
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfe30 | 0x4dfe3f | 0 | 1 |
| 1 | 0x4dfe42 | 0x4dfe46 | 2 | 2 |
| 2 | 0x4e010f | 0x4e0121 | 1 | 2 |
| 3 | 0x4e0123 | 0x4e0128 | 1 | 2 |
| 4 | 0x4e013b | 0x4e013b | 1 | 1 |
| 5 | 0x4e012a | 0x4e0139 | 1 | 1 |
| 6 | 0x4e0140 | 0x4e018a | 2 | 1 |
| 7 | 0x4dfe4c | 0x4dfe4d | 1 | 2 |
| 8 | 0x4dff50 | 0x4dff62 | 1 | 2 |
| 9 | 0x4dff68 | 0x4dff72 | 1 | 2 |
| 10 | 0x4e001b | 0x4e002e | 1 | 1 |
| 11 | 0x4e0033 | 0x4e0033 | 2 | 2 |
| 12 | 0x4e0035 | 0x4e006f | 1 | 2 |
| 13 | 0x4e007f | 0x4e0090 | 1 | 1 |
| 14 | 0x4e0071 | 0x4e007d | 1 | 1 |
| 15 | 0x4e0094 | 0x4e00ba | 2 | 0 |
| 16 | 0x4e0033 | 0x4e0033 | 1 | 1 |
| 17 | 0x4dff78 | 0x4dff8a | 1 | 1 |
| 18 | 0x4dff90 | 0x4dff90 | 2 | 2 |
| 19 | 0x4dff92 | 0x4dff94 | 1 | 1 |
| 20 | 0x4dff97 | 0x4dff97 | 2 | 2 |
| 21 | 0x4dff99 | 0x4dffaf | 1 | 1 |
| 22 | 0x4dffb4 | 0x4dffb4 | 2 | 2 |
| 23 | 0x4dffb6 | 0x4dfff1 | 1 | 0 |
| 24 | 0x4dffb4 | 0x4dffb4 | 1 | 1 |
| 25 | 0x4dff97 | 0x4dff97 | 1 | 1 |
| 26 | 0x4dff90 | 0x4dff90 | 1 | 1 |
| 27 | 0x4dfe53 | 0x4dfe54 | 1 | 2 |
| 28 | 0x4dfe5a | 0x4dfe6c | 1 | 2 |
| 29 | 0x4dfe72 | 0x4dfe77 | 1 | 2 |
| 30 | 0x4e0191 | 0x4e01a0 | 6 | 2 |
| 31 | 0x4e01a6 | 0x4e01ab | 1 | 0 |
| 32 | 0x4dfe7d | 0x4dfe8f | 1 | 1 |
| 33 | 0x4dfe92 | 0x4dfe92 | 2 | 2 |
| 34 | 0x4dfe94 | 0x4dfe96 | 1 | 1 |
| 35 | 0x4dfe99 | 0x4dfe99 | 2 | 2 |
| 36 | 0x4dfe9b | 0x4dff05 | 1 | 0 |
| 37 | 0x4dfe99 | 0x4dfe99 | 1 | 1 |
| 38 | 0x4dfe92 | 0x4dfe92 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar2` | local | 14 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `psVar1` | local | 1 |
| `psVar6` | local | 3 |
| `puVar7` | local | 18 |
| `puVar8` | local | 18 |
| `uVar4` | local | 6 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4063e0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003e8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4063e0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000039c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x10000348, 4) |
| global_write | addr: (unique, 0x10000358, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4063e0, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x10000304, 4) |
| global_write | addr: (unique, 0x10000308, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfe30["FUN_004dfe30"]
    FUN_004d9870_caller["FUN_004d9870"]
    FUN_004d9870_caller --> FUN_004dfe30
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_004dfe30 -->|"call"| thunk_FUN_01563850_callee
    _free_callee["_free"]
    FUN_004dfe30 -->|"call"| _free_callee
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_004dfe30 -->|"call"| thunk_FUN_01563850_callee
    _free_callee["_free"]
    FUN_004dfe30 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004dfe30 -->|"call"| _free_callee
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_004dfe30 -->|"call"| thunk_FUN_01563850_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004dfe30 -->|"call"| FUN_0072f420_callee
    thunk_FUN_0156c2c0_callee["thunk_FUN_0156c2c0"]
    FUN_004dfe30 -->|"call"| thunk_FUN_0156c2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9870` | `—` | `0x4d9870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x4dfe62` | No | Yes | FUN_01563850 |
| `_free` | `—` | `0x72f430` | `0x4dff05` | No | Yes | _free |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x4dff58` | No | Yes | FUN_01563850 |
| `_free` | `—` | `0x72f430` | `0x4dfff1` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x4e00ba` | No | Yes | _free |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x4e0117` | No | Yes | FUN_01563850 |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4e014e` | No | No |  |
| `thunk_FUN_0156c2c0` | `—` | `0x406a20` | `0x4e0182` | No | Yes | FUN_0156c2c0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d991f` | FUN_004d9870 | — | UNCONDITIONAL_CALL | Yes | Yes |
