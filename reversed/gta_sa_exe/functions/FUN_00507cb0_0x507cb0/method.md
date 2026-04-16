# Function: `FUN_00507cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507cb0` |
| **Signature** | `undefined FUN_00507cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x507cb0\n0x507cbf"]
    BB1["Block 1\n0x507cd1\n0x507cdd"]
    BB2["Block 2\n0x507cea\n0x507cf6"]
    BB3["Block 3\n0x507cf8\n0x507cfd"]
    BB4["Block 4\n0x507cdf\n0x507ce8"]
    BB5["Block 5\n0x507cc1\n0x507ccf"]
    BB6["Block 6\n0x507d02\n0x507d63"]
    BB7["Block 7\n0x507d75\n0x507d99"]
    BB8["Block 8\n0x507d65\n0x507d6d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507cb0 | 0x507cbf | 0 | 2 |
| 1 | 0x507cd1 | 0x507cdd | 1 | 2 |
| 2 | 0x507cea | 0x507cf6 | 1 | 2 |
| 3 | 0x507cf8 | 0x507cfd | 1 | 1 |
| 4 | 0x507cdf | 0x507ce8 | 1 | 1 |
| 5 | 0x507cc1 | 0x507ccf | 1 | 1 |
| 6 | 0x507d02 | 0x507d63 | 4 | 2 |
| 7 | 0x507d75 | 0x507d99 | 1 | 0 |
| 8 | 0x507d65 | 0x507d6d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| call_arg | callee: (ram, 0x507220, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dbe80, 8) |
| call_arg | callee: (ram, 0x4da320, 8) |
| call_arg | callee: (ram, 0x4e7f80, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd440, 8) |
| call_arg | callee: (ram, 0x4ec150, 8) |
| call_arg | callee: (ram, 0x5052b0, 8) |
| call_arg | callee: (ram, 0x4e37b0, 8) |
| call_arg | callee: (ram, 0x506c50, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4ef4d0, 8) |
| call_arg | callee: (ram, 0x4efaa0, 8) |
| call_arg | callee: (ram, 0x4d97a0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507cb0["FUN_00507cb0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00507cb0
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507cb0 -->|"call"| FUN_004e8350_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_00507cb0 -->|"call"| FUN_004e9820_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507cb0 -->|"call"| FUN_004d6cf0_callee
    FUN_00507220_callee["FUN_00507220"]
    FUN_00507cb0 -->|"call"| FUN_00507220_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507cb0 -->|"call"| FUN_004dbeb0_callee
    FUN_004dbe80_callee["FUN_004dbe80"]
    FUN_00507cb0 -->|"call"| FUN_004dbe80_callee
    FUN_004da320_callee["FUN_004da320"]
    FUN_00507cb0 -->|"call"| FUN_004da320_callee
    FUN_004e7f80_callee["FUN_004e7f80"]
    FUN_00507cb0 -->|"call"| FUN_004e7f80_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507cb0 -->|"call"| FUN_004dd4a0_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507cb0 -->|"call"| FUN_004dd4a0_callee
    FUN_004dd440_callee["FUN_004dd440"]
    FUN_00507cb0 -->|"call"| FUN_004dd440_callee
    FUN_004ec150_callee["FUN_004ec150"]
    FUN_00507cb0 -->|"call"| FUN_004ec150_callee
    thunk_FUN_005052b8_callee["thunk_FUN_005052b8"]
    FUN_00507cb0 -->|"call"| thunk_FUN_005052b8_callee
    FUN_004e37b0_callee["FUN_004e37b0"]
    FUN_00507cb0 -->|"call"| FUN_004e37b0_callee
    FUN_00506c50_callee["FUN_00506c50"]
    FUN_00507cb0 -->|"call"| FUN_00506c50_callee
    _free_callee["_free"]
    FUN_00507cb0 -->|"call"| _free_callee
    FUN_004ef4d0_callee["FUN_004ef4d0"]
    FUN_00507cb0 -->|"call"| FUN_004ef4d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507cb8` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x507cca` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507cd6` | No | No |  |
| `FUN_00507220` | `—` | `0x507220` | `0x507ce3` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507cef` | No | No |  |
| `FUN_004dbe80` | `—` | `0x4dbe80` | `0x507cfd` | No | No |  |
| `FUN_004da320` | `—` | `0x4da320` | `0x507d09` | No | No |  |
| `FUN_004e7f80` | `—` | `0x4e7f80` | `0x507d13` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507d29` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507d39` | No | No |  |
| `FUN_004dd440` | `—` | `0x4dd440` | `0x507d40` | No | No |  |
| `FUN_004ec150` | `—` | `0x4ec150` | `0x507d4b` | No | No |  |
| `thunk_FUN_005052b8` | `—` | `0x5052b0` | `0x507d50` | No | Yes | FUN_005052b8 |
| `FUN_004e37b0` | `—` | `0x4e37b0` | `0x507d55` | No | No |  |
| `FUN_00506c50` | `—` | `0x506c50` | `0x507d67` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x507d6d` | No | Yes | _free |
| `FUN_004ef4d0` | `—` | `0x4ef4d0` | `0x507d7a` | No | No |  |
| `FUN_004efaa0` | `—` | `0x4efaa0` | `0x507d84` | No | No |  |
| `FUN_004d97a0` | `—` | `0x4d97a0` | `0x507d8e` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x507d99` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748e75` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
