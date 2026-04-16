# Function: `FUN_00572ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572ec0` |
| **Signature** | `undefined FUN_00572ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x572ec0\n0x572ecb"]
    BB1["Block 1\n0x57309e\n0x57309f"]
    BB2["Block 2\n0x572ed1\n0x572f07"]
    BB3["Block 3\n0x572f09\n0x572f16"]
    BB4["Block 4\n0x572f18\n0x572f3d"]
    BB5["Block 5\n0x572f40\n0x572f63"]
    BB6["Block 6\n0x572f65\n0x572f9e"]
    BB7["Block 7\n0x572fa0\n0x572fad"]
    BB8["Block 8\n0x572faf\n0x572fce"]
    BB9["Block 9\n0x572fd4\n0x572ff7"]
    BB10["Block 10\n0x572ff9\n0x573029"]
    BB11["Block 11\n0x57302b\n0x573038"]
    BB12["Block 12\n0x57303a\n0x573059"]
    BB13["Block 13\n0x573060\n0x573083"]
    BB14["Block 14\n0x573085\n0x573099"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572ec0 | 0x572ecb | 0 | 2 |
| 1 | 0x57309e | 0x57309f | 1 | 0 |
| 2 | 0x572ed1 | 0x572f07 | 1 | 2 |
| 3 | 0x572f09 | 0x572f16 | 1 | 1 |
| 4 | 0x572f18 | 0x572f3d | 2 | 1 |
| 5 | 0x572f40 | 0x572f63 | 2 | 2 |
| 6 | 0x572f65 | 0x572f9e | 1 | 2 |
| 7 | 0x572fa0 | 0x572fad | 1 | 1 |
| 8 | 0x572faf | 0x572fce | 2 | 1 |
| 9 | 0x572fd4 | 0x572ff7 | 2 | 2 |
| 10 | 0x572ff9 | 0x573029 | 1 | 2 |
| 11 | 0x57302b | 0x573038 | 1 | 1 |
| 12 | 0x57303a | 0x573059 | 2 | 1 |
| 13 | 0x573060 | 0x573083 | 2 | 2 |
| 14 | 0x573085 | 0x573099 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `ppuVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561aa0, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x53c500, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x727320, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x53c500, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x727320, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00572ec0["FUN_00572ec0"]
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00572ec0
    FUN_00561aa0_callee["FUN_00561aa0"]
    FUN_00572ec0 -->|"call"| FUN_00561aa0_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_00572ec0 -->|"call"| thunk_FUN_004037eb_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_00572ec0 -->|"call"| FUN_00407be0_callee
    FUN_0053c500_callee["FUN_0053c500"]
    FUN_00572ec0 -->|"call"| FUN_0053c500_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_00572ec0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00572ec0 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_00572ec0 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_00572ec0 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_00572ec0 -->|"call"| FUN_00731a00_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_00572ec0 -->|"call"| FUN_007319c0_callee
    FUN_007272b0_callee["FUN_007272b0"]
    FUN_00572ec0 -->|"call"| FUN_007272b0_callee
    FUN_00727320_callee["FUN_00727320"]
    FUN_00572ec0 -->|"call"| FUN_00727320_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_00572ec0 -->|"call"| FUN_007316b0_callee
    FUN_00407bf0_callee["FUN_00407bf0"]
    FUN_00572ec0 -->|"call"| FUN_00407bf0_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_00572ec0 -->|"call"| thunk_FUN_004037eb_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_00572ec0 -->|"call"| FUN_00407be0_callee
    FUN_0053c500_callee["FUN_0053c500"]
    FUN_00572ec0 -->|"call"| FUN_0053c500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x572ed3` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x572edd` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x572ee2` | No | No |  |
| `FUN_0053c500` | `—` | `0x53c500` | `0x572eeb` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x572ef0` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x572efa` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x572f0e` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x572f1e` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x572f24` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x572f2a` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x572f49` | No | No |  |
| `FUN_00727320` | `—` | `0x727320` | `0x572f52` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x572f65` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x572f6a` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x572f74` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x572f79` | No | No |  |
| `FUN_0053c500` | `—` | `0x53c500` | `0x572f82` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x572f87` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x572f91` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x572fa5` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x572fb5` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x572fbb` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x572fc1` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x572fdd` | No | No |  |
| `FUN_00727320` | `—` | `0x727320` | `0x572fe6` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x572ff9` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x572ffe` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x573008` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x57300d` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x573012` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x57301c` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x573030` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x573040` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x573046` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x57304c` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x573069` | No | No |  |
| `FUN_00727320` | `—` | `0x727320` | `0x573072` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x573085` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x57308a` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x573099` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576ed3` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576fa3` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
