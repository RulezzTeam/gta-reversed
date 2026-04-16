# Function: `FUN_00507a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507a90` |
| **Signature** | `undefined FUN_00507a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x507a90\n0x507aa9"]
    BB1["Block 1\n0x507b02\n0x507b0e"]
    BB2["Block 2\n0x507b25\n0x507b31"]
    BB3["Block 3\n0x507b33\n0x507b49"]
    BB4["Block 4\n0x507b49\n0x507b49"]
    BB5["Block 5\n0x507b50\n0x507b7b"]
    BB6["Block 6\n0x507b10\n0x507b23"]
    BB7["Block 7\n0x507aab\n0x507ac5"]
    BB8["Block 8\n0x507ac5\n0x507ac5"]
    BB9["Block 9\n0x507ad0\n0x507afb"]
    BB10["Block 10\n0x507b7d\n0x507bde"]
    BB11["Block 11\n0x507be0\n0x507be0"]
    BB12["Block 12\n0x507be5\n0x507c20"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507a90 | 0x507aa9 | 0 | 2 |
| 1 | 0x507b02 | 0x507b0e | 1 | 2 |
| 2 | 0x507b25 | 0x507b31 | 1 | 2 |
| 3 | 0x507b33 | 0x507b49 | 1 | 1 |
| 4 | 0x507b49 | 0x507b49 | 2 | 2 |
| 5 | 0x507b50 | 0x507b7b | 1 | 1 |
| 6 | 0x507b10 | 0x507b23 | 1 | 1 |
| 7 | 0x507aab | 0x507ac5 | 1 | 1 |
| 8 | 0x507ac5 | 0x507ac5 | 2 | 2 |
| 9 | 0x507ad0 | 0x507afb | 1 | 1 |
| 10 | 0x507b7d | 0x507bde | 4 | 2 |
| 11 | 0x507be0 | 0x507be0 | 1 | 1 |
| 12 | 0x507be5 | 0x507c20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0000, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4eb9a0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| call_arg | callee: (ram, 0x507220, 8) |
| call_arg | callee: (ram, 0x4d6d60, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dbe80, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4da320, 8) |
| call_arg | callee: (ram, 0x4e7f80, 8) |
| call_arg | callee: (ram, 0x4d6ca0, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4dd440, 8) |
| call_arg | callee: (ram, 0x4ec150, 8) |
| call_arg | callee: (ram, 0x503490, 8) |
| call_arg | callee: (ram, 0x5052b0, 8) |
| call_arg | callee: (ram, 0x4e37b0, 8) |
| call_arg | callee: (ram, 0x4e6e90, 8) |
| call_arg | callee: (ram, 0x4ef4d0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00507a90["FUN_00507a90"]
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_00507a90
    FUN_004f0000_callee["FUN_004f0000"]
    FUN_00507a90 -->|"call"| FUN_004f0000_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507a90 -->|"call"| FUN_004e8350_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_00507a90 -->|"call"| FUN_004e9820_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507a90 -->|"call"| FUN_004e8350_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507a90 -->|"call"| FUN_004d8f60_callee
    FUN_004eb9a0_callee["FUN_004eb9a0"]
    FUN_00507a90 -->|"call"| FUN_004eb9a0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507a90 -->|"call"| FUN_004d9870_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507a90 -->|"call"| FUN_004e8350_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507a90 -->|"call"| FUN_004d6cf0_callee
    FUN_00507220_callee["FUN_00507220"]
    FUN_00507a90 -->|"call"| FUN_00507220_callee
    FUN_004d6d60_callee["FUN_004d6d60"]
    FUN_00507a90 -->|"call"| FUN_004d6d60_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507a90 -->|"call"| FUN_004dbeb0_callee
    FUN_004dbe80_callee["FUN_004dbe80"]
    FUN_00507a90 -->|"call"| FUN_004dbe80_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507a90 -->|"call"| FUN_004dbeb0_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507a90 -->|"call"| FUN_004d8f60_callee
    FUN_004dbfb0_callee["FUN_004dbfb0"]
    FUN_00507a90 -->|"call"| FUN_004dbfb0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507a90 -->|"call"| FUN_004d9870_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573330` | `—` | `0x573330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507a98` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507aa2` | No | No |  |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x507ab4` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507abe` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507ad5` | No | No |  |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` | `0x507ae0` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507aea` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507af4` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507b07` | No | No |  |
| `FUN_00507220` | `—` | `0x507220` | `0x507b14` | No | No |  |
| `FUN_004d6d60` | `—` | `0x4d6d60` | `0x507b1e` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507b2a` | No | No |  |
| `FUN_004dbe80` | `—` | `0x4dbe80` | `0x507b38` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507b42` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507b55` | No | No |  |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x507b60` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507b6a` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507b74` | No | No |  |
| `FUN_004da320` | `—` | `0x4da320` | `0x507b84` | No | No |  |
| `FUN_004e7f80` | `—` | `0x4e7f80` | `0x507b8e` | No | No |  |
| `FUN_004d6ca0` | `—` | `0x4d6ca0` | `0x507b98` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507bae` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507bbe` | No | No |  |
| `FUN_004dd440` | `—` | `0x4dd440` | `0x507bc5` | No | No |  |
| `FUN_004ec150` | `—` | `0x4ec150` | `0x507bd0` | No | No |  |
| `FUN_00503490` | `—` | `0x503490` | `0x507be0` | No | No |  |
| `thunk_FUN_005052b8` | `—` | `0x5052b0` | `0x507be5` | No | Yes | FUN_005052b8 |
| `FUN_004e37b0` | `—` | `0x4e37b0` | `0x507bea` | No | No |  |
| `FUN_004e6e90` | `—` | `0x4e6e90` | `0x507bef` | No | No |  |
| `FUN_004ef4d0` | `—` | `0x4ef4d0` | `0x507bf9` | No | No |  |
| `FUN_004f0000` | `—` | `0x4f0000` | `0x507c03` | No | No |  |
| `FUN_004ef510` | `—` | `0x4ef510` | `0x507c0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57334e` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
