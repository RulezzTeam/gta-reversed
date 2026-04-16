# Function: `FUN_00673ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673ef0` |
| **Signature** | `undefined FUN_00673ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x673ef0\n0x673f1e"]
    BB1["Block 1\n0x673ffb\n0x674015"]
    BB2["Block 2\n0x67401b\n0x674042"]
    BB3["Block 3\n0x673fb3\n0x673fcd"]
    BB4["Block 4\n0x673fd3\n0x673ffa"]
    BB5["Block 5\n0x673f6b\n0x673f85"]
    BB6["Block 6\n0x673f8b\n0x673fb2"]
    BB7["Block 7\n0x674043\n0x67405d"]
    BB8["Block 8\n0x67405f\n0x67409d"]
    BB9["Block 9\n0x673f25\n0x673f3f"]
    BB10["Block 10\n0x673f45\n0x673f6a"]
    BB11["Block 11\n0x67409e\n0x6740af"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673ef0 | 0x673f1e | 0 | 5 |
| 1 | 0x673ffb | 0x674015 | 1 | 2 |
| 2 | 0x67401b | 0x674042 | 1 | 0 |
| 3 | 0x673fb3 | 0x673fcd | 1 | 2 |
| 4 | 0x673fd3 | 0x673ffa | 1 | 0 |
| 5 | 0x673f6b | 0x673f85 | 1 | 2 |
| 6 | 0x673f8b | 0x673fb2 | 1 | 0 |
| 7 | 0x674043 | 0x67405d | 1 | 2 |
| 8 | 0x67405f | 0x67409d | 1 | 0 |
| 9 | 0x673f25 | 0x673f3f | 1 | 2 |
| 10 | 0x673f45 | 0x673f6a | 1 | 0 |
| 11 | 0x67409e | 0x6740af | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 18 |
| `pvVar3` | local | 3 |
| `uStack_4` | local | 22 |
| `uVar2` | local | 10 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x460c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x658770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x672690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x48e4f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00673ef0["FUN_00673ef0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673ef0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673ef0 -->|"call"| FUN_00407180_callee
    FUN_00460c80_callee["FUN_00460c80"]
    FUN_00673ef0 -->|"call"| FUN_00460c80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673ef0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673ef0 -->|"call"| FUN_00407180_callee
    thunk_FUN_00406a25_callee["thunk_FUN_00406a25"]
    FUN_00673ef0 -->|"call"| thunk_FUN_00406a25_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673ef0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673ef0 -->|"call"| FUN_00407180_callee
    thunk_FUN_0156f300_callee["thunk_FUN_0156f300"]
    FUN_00673ef0 -->|"call"| thunk_FUN_0156f300_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673ef0 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00673ef0 -->|"call"| FUN_00407180_callee
    FUN_00672690_callee["FUN_00672690"]
    FUN_00673ef0 -->|"call"| FUN_00672690_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673ef0 -->|"call"| FUN_0061a5a0_callee
    _rand_callee["_rand"]
    FUN_00673ef0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00673ef0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156b180_callee["thunk_FUN_0156b180"]
    FUN_00673ef0 -->|"call"| thunk_FUN_0156b180_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673f27` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673f49` | No | No |  |
| `FUN_00460c80` | `—` | `0x460c80` | `0x673f56` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673f6d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673f91` | No | No |  |
| `thunk_FUN_00406a25` | `—` | `0x658770` | `0x673f9e` | No | Yes | FUN_00406a25 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673fb5` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x673fd9` | No | No |  |
| `thunk_FUN_0156f300` | `—` | `0x48e610` | `0x673fe6` | No | Yes | FUN_0156f300 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673ffd` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x674021` | No | No |  |
| `FUN_00672690` | `—` | `0x672690` | `0x67402e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674045` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x67405f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67407f` | No | No |  |
| `thunk_FUN_0156b180` | `—` | `0x48e4f0` | `0x674089` | No | Yes | FUN_0156b180 |
