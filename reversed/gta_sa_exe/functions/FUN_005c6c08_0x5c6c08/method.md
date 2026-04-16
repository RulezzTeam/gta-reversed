# Function: `FUN_005c6c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6c08` |
| **Signature** | `undefined FUN_005c6c08(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6c08\n0x5c6c20"]
    BB1["Block 1\n0x5c6c22\n0x5c6c25"]
    BB2["Block 2\n0x5c6c27\n0x5c6c3d"]
    BB3["Block 3\n0x5c6c40\n0x5c6c46"]
    BB4["Block 4\n0x5c6c48\n0x5c6c51"]
    BB5["Block 5\n0x5c6c55\n0x5c6c5e"]
    BB6["Block 6\n0x5c6c61\n0x5c6c7f"]
    BB7["Block 7\n0x5c6c88\n0x5c6c8e"]
    BB8["Block 8\n0x5c6c90\n0x5c6c90"]
    BB9["Block 9\n0x5c6c81\n0x5c6c86"]
    BB10["Block 10\n0x5c6c95\n0x5c6c9b"]
    BB11["Block 11\n0x5c6c9d\n0x5c6ca3"]
    BB12["Block 12\n0x5c6ca5\n0x5c6ca5"]
    BB13["Block 13\n0x5c6caa\n0x5c6cd1"]
    BB14["Block 14\n0x5c6cda\n0x5c6ce0"]
    BB15["Block 15\n0x5c6ce2\n0x5c6ce2"]
    BB16["Block 16\n0x5c6cd3\n0x5c6cd8"]
    BB17["Block 17\n0x5c6ce7\n0x5c6ced"]
    BB18["Block 18\n0x5c6cef\n0x5c6cf5"]
    BB19["Block 19\n0x5c6cf7\n0x5c6cf7"]
    BB20["Block 20\n0x5c6cfc\n0x5c6d22"]
    BB21["Block 21\n0x5c6d2b\n0x5c6d31"]
    BB22["Block 22\n0x5c6d33\n0x5c6d33"]
    BB23["Block 23\n0x5c6d24\n0x5c6d29"]
    BB24["Block 24\n0x5c6d38\n0x5c6d3e"]
    BB25["Block 25\n0x5c6d40\n0x5c6d46"]
    BB26["Block 26\n0x5c6d48\n0x5c6d48"]
    BB27["Block 27\n0x5c6d4d\n0x5c6d74"]
    BB28["Block 28\n0x5c6d7d\n0x5c6d83"]
    BB29["Block 29\n0x5c6d85\n0x5c6d85"]
    BB30["Block 30\n0x5c6d76\n0x5c6d7b"]
    BB31["Block 31\n0x5c6d8a\n0x5c6d90"]
    BB32["Block 32\n0x5c6d92\n0x5c6d98"]
    BB33["Block 33\n0x5c6d9a\n0x5c6d9a"]
    BB34["Block 34\n0x5c6d9f\n0x5c6dc5"]
    BB35["Block 35\n0x5c6dce\n0x5c6dd4"]
    BB36["Block 36\n0x5c6dd6\n0x5c6dd6"]
    BB37["Block 37\n0x5c6dc7\n0x5c6dcc"]
    BB38["Block 38\n0x5c6ddb\n0x5c6de1"]
    BB39["Block 39\n0x5c6de3\n0x5c6de9"]
    BB40["Block 40\n0x5c6deb\n0x5c6deb"]
    BB41["Block 41\n0x5c6df0\n0x5c6e17"]
    BB42["Block 42\n0x5c6e20\n0x5c6e26"]
    BB43["Block 43\n0x5c6e28\n0x5c6e28"]
    BB44["Block 44\n0x5c6e19\n0x5c6e1e"]
    BB45["Block 45\n0x5c6e2d\n0x5c6e33"]
    BB46["Block 46\n0x5c6e35\n0x5c6e3b"]
    BB47["Block 47\n0x5c6e3d\n0x5c6e3d"]
    BB48["Block 48\n0x5c6e42\n0x5c6e69"]
    BB49["Block 49\n0x5c6e72\n0x5c6e78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6c08 | 0x5c6c20 | 0 | 2 |
| 1 | 0x5c6c22 | 0x5c6c25 | 1 | 2 |
| 2 | 0x5c6c27 | 0x5c6c3d | 2 | 1 |
| 3 | 0x5c6c40 | 0x5c6c46 | 2 | 2 |
| 4 | 0x5c6c48 | 0x5c6c51 | 1 | 1 |
| 5 | 0x5c6c55 | 0x5c6c5e | 2 | 1 |
| 6 | 0x5c6c61 | 0x5c6c7f | 2 | 2 |
| 7 | 0x5c6c88 | 0x5c6c8e | 1 | 2 |
| 8 | 0x5c6c90 | 0x5c6c90 | 1 | 1 |
| 9 | 0x5c6c81 | 0x5c6c86 | 1 | 1 |
| 10 | 0x5c6c95 | 0x5c6c9b | 3 | 2 |
| 11 | 0x5c6c9d | 0x5c6ca3 | 1 | 2 |
| 12 | 0x5c6ca5 | 0x5c6ca5 | 1 | 1 |
| 13 | 0x5c6caa | 0x5c6cd1 | 3 | 2 |
| 14 | 0x5c6cda | 0x5c6ce0 | 1 | 2 |
| 15 | 0x5c6ce2 | 0x5c6ce2 | 1 | 1 |
| 16 | 0x5c6cd3 | 0x5c6cd8 | 1 | 1 |
| 17 | 0x5c6ce7 | 0x5c6ced | 3 | 2 |
| 18 | 0x5c6cef | 0x5c6cf5 | 1 | 2 |
| 19 | 0x5c6cf7 | 0x5c6cf7 | 1 | 1 |
| 20 | 0x5c6cfc | 0x5c6d22 | 3 | 2 |
| 21 | 0x5c6d2b | 0x5c6d31 | 1 | 2 |
| 22 | 0x5c6d33 | 0x5c6d33 | 1 | 1 |
| 23 | 0x5c6d24 | 0x5c6d29 | 1 | 1 |
| 24 | 0x5c6d38 | 0x5c6d3e | 3 | 2 |
| 25 | 0x5c6d40 | 0x5c6d46 | 1 | 2 |
| 26 | 0x5c6d48 | 0x5c6d48 | 1 | 1 |
| 27 | 0x5c6d4d | 0x5c6d74 | 3 | 2 |
| 28 | 0x5c6d7d | 0x5c6d83 | 1 | 2 |
| 29 | 0x5c6d85 | 0x5c6d85 | 1 | 1 |
| 30 | 0x5c6d76 | 0x5c6d7b | 1 | 1 |
| 31 | 0x5c6d8a | 0x5c6d90 | 3 | 2 |
| 32 | 0x5c6d92 | 0x5c6d98 | 1 | 2 |
| 33 | 0x5c6d9a | 0x5c6d9a | 1 | 1 |
| 34 | 0x5c6d9f | 0x5c6dc5 | 3 | 2 |
| 35 | 0x5c6dce | 0x5c6dd4 | 1 | 2 |
| 36 | 0x5c6dd6 | 0x5c6dd6 | 1 | 1 |
| 37 | 0x5c6dc7 | 0x5c6dcc | 1 | 1 |
| 38 | 0x5c6ddb | 0x5c6de1 | 3 | 2 |
| 39 | 0x5c6de3 | 0x5c6de9 | 1 | 2 |
| 40 | 0x5c6deb | 0x5c6deb | 1 | 1 |
| 41 | 0x5c6df0 | 0x5c6e17 | 3 | 2 |
| 42 | 0x5c6e20 | 0x5c6e26 | 1 | 2 |
| 43 | 0x5c6e28 | 0x5c6e28 | 1 | 1 |
| 44 | 0x5c6e19 | 0x5c6e1e | 1 | 1 |
| 45 | 0x5c6e2d | 0x5c6e33 | 3 | 2 |
| 46 | 0x5c6e35 | 0x5c6e3b | 1 | 2 |
| 47 | 0x5c6e3d | 0x5c6e3d | 1 | 1 |
| 48 | 0x5c6e42 | 0x5c6e69 | 3 | 2 |
| 49 | 0x5c6e72 | 0x5c6e78 | 1 | 2 |
| 50 | 0x5c6e7a | 0x5c6e7a | 1 | 1 |
| 51 | 0x5c6e6b | 0x5c6e70 | 1 | 1 |
| 52 | 0x5c6e7f | 0x5c6e85 | 3 | 2 |
| 53 | 0x5c6e87 | 0x5c6e8d | 1 | 2 |
| 54 | 0x5c6e8f | 0x5c6e8f | 1 | 1 |
| 55 | 0x5c6e94 | 0x5c6ebb | 3 | 2 |
| 56 | 0x5c6ec4 | 0x5c6eca | 1 | 2 |
| 57 | 0x5c6ecc | 0x5c6ecc | 1 | 1 |
| 58 | 0x5c6ebd | 0x5c6ec2 | 1 | 1 |
| 59 | 0x5c6ed1 | 0x5c6ed7 | 3 | 2 |
| 60 | 0x5c6ed9 | 0x5c6edf | 1 | 2 |
| 61 | 0x5c6ee1 | 0x5c6ee1 | 1 | 1 |
| 62 | 0x5c6ee6 | 0x5c6efb | 3 | 2 |
| 63 | 0x5c6f01 | 0x5c6f10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 48 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `piVar3` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6bb0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6c08["FUN_005c6c08"]
    FUN_00401e96_caller["FUN_00401e96"]
    FUN_00401e96_caller --> FUN_005c6c08
    None_callee[""]
    FUN_005c6c08 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6c08 --->|"indirect"| None_callee
    FUN_005c6bb0_callee["FUN_005c6bb0"]
    FUN_005c6c08 -->|"call"| FUN_005c6bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e96` | `—` | `0x401e96` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6c15` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6c3b` | Yes | No |  |
| `FUN_005c6bb0` | `—` | `0x5c6bb0` | `0x5c6c49` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e9d` | FUN_00401e96 | — | UNCONDITIONAL_CALL | Yes | Yes |
