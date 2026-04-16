# Function: `FUN_00692e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692e80` |
| **Signature** | `undefined FUN_00692e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x692e80\n0x692eb4"]
    BB1["Block 1\n0x692f29\n0x692f2e"]
    BB2["Block 2\n0x692f63\n0x692f65"]
    BB3["Block 3\n0x692f67\n0x692f71"]
    BB4["Block 4\n0x692f73\n0x692f80"]
    BB5["Block 5\n0x692f08\n0x692f0e"]
    BB6["Block 6\n0x692f30\n0x692f32"]
    BB7["Block 7\n0x692f34\n0x692f60"]
    BB8["Block 8\n0x692eb6\n0x692ebc"]
    BB9["Block 9\n0x692ebe\n0x692ee4"]
    BB10["Block 10\n0x692ee6\n0x692f05"]
    BB11["Block 11\n0x692f08\n0x692f0e"]
    BB12["Block 12\n0x692f11\n0x692f13"]
    BB13["Block 13\n0x692f15\n0x692f19"]
    BB14["Block 14\n0x692f20\n0x692f26"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692e80 | 0x692eb4 | 0 | 2 |
| 1 | 0x692f29 | 0x692f2e | 1 | 2 |
| 2 | 0x692f63 | 0x692f65 | 1 | 2 |
| 3 | 0x692f67 | 0x692f71 | 1 | 2 |
| 4 | 0x692f73 | 0x692f80 | 1 | 0 |
| 5 | 0x692f08 | 0x692f0e | 1 | 0 |
| 6 | 0x692f30 | 0x692f32 | 1 | 2 |
| 7 | 0x692f34 | 0x692f60 | 1 | 0 |
| 8 | 0x692eb6 | 0x692ebc | 1 | 2 |
| 9 | 0x692ebe | 0x692ee4 | 1 | 2 |
| 10 | 0x692ee6 | 0x692f05 | 1 | 1 |
| 11 | 0x692f08 | 0x692f0e | 2 | 0 |
| 12 | 0x692f11 | 0x692f13 | 1 | 2 |
| 13 | 0x692f15 | 0x692f19 | 1 | 1 |
| 14 | 0x692f20 | 0x692f26 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x690cc0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692e80["FUN_00692e80"]
    FUN_00690cc0_callee["FUN_00690cc0"]
    FUN_00692e80 -->|"call"| FUN_00690cc0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00692e80 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_00692e80 -->|"call"| FUN_004d68b0_callee
    _rand_callee["_rand"]
    FUN_00692e80 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00692e80 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00692e80 -->|"call"| _rand_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00692e80 -->|"call"| FUN_004d4610_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_00692e80 -->|"call"| thunk_FUN_0156d5d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00690cc0` | `—` | `0x690cc0` | `0x692e8a` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x692e9a` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x692eaa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x692ebe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x692edc` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x692ee6` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x692f3f` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x692f6a` | No | Yes | FUN_0156d5d0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870ad4` | — | — | DATA | No | Yes |
