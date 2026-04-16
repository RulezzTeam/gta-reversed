# Function: `FUN_005c5ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5ca0` |
| **Signature** | `undefined FUN_005c5ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5ca0\n0x5c5cd5"]
    BB1["Block 1\n0x5c5cd7\n0x5c5ce0"]
    BB2["Block 2\n0x5c5ce2\n0x5c5cec"]
    BB3["Block 3\n0x5c5cef\n0x5c5d03"]
    BB4["Block 4\n0x5c5d05\n0x5c5d0e"]
    BB5["Block 5\n0x5c5d10\n0x5c5d1a"]
    BB6["Block 6\n0x5c5d1d\n0x5c5d31"]
    BB7["Block 7\n0x5c5d33\n0x5c5d3c"]
    BB8["Block 8\n0x5c5d3e\n0x5c5d48"]
    BB9["Block 9\n0x5c5d4b\n0x5c5d5f"]
    BB10["Block 10\n0x5c5d61\n0x5c5d6a"]
    BB11["Block 11\n0x5c5d6c\n0x5c5d76"]
    BB12["Block 12\n0x5c5d79\n0x5c5d8d"]
    BB13["Block 13\n0x5c5d8f\n0x5c5d98"]
    BB14["Block 14\n0x5c5d9a\n0x5c5da4"]
    BB15["Block 15\n0x5c5da7\n0x5c5dc0"]
    BB16["Block 16\n0x5c5dc2\n0x5c5dcb"]
    BB17["Block 17\n0x5c5dcd\n0x5c5dd7"]
    BB18["Block 18\n0x5c5dda\n0x5c5df3"]
    BB19["Block 19\n0x5c5df5\n0x5c5dfe"]
    BB20["Block 20\n0x5c5e00\n0x5c5e0a"]
    BB21["Block 21\n0x5c5e0d\n0x5c5e26"]
    BB22["Block 22\n0x5c5e28\n0x5c5e31"]
    BB23["Block 23\n0x5c5e33\n0x5c5e3d"]
    BB24["Block 24\n0x5c5e40\n0x5c5e6c"]
    BB25["Block 25\n0x5c5e6e\n0x5c5e77"]
    BB26["Block 26\n0x5c5e79\n0x5c5e83"]
    BB27["Block 27\n0x5c5e86\n0x5c5e9a"]
    BB28["Block 28\n0x5c5e9c\n0x5c5ea5"]
    BB29["Block 29\n0x5c5ea7\n0x5c5eb1"]
    BB30["Block 30\n0x5c5eb4\n0x5c5eb7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5ca0 | 0x5c5cd5 | 0 | 2 |
| 1 | 0x5c5cd7 | 0x5c5ce0 | 1 | 2 |
| 2 | 0x5c5ce2 | 0x5c5cec | 1 | 1 |
| 3 | 0x5c5cef | 0x5c5d03 | 3 | 2 |
| 4 | 0x5c5d05 | 0x5c5d0e | 1 | 2 |
| 5 | 0x5c5d10 | 0x5c5d1a | 1 | 1 |
| 6 | 0x5c5d1d | 0x5c5d31 | 3 | 2 |
| 7 | 0x5c5d33 | 0x5c5d3c | 1 | 2 |
| 8 | 0x5c5d3e | 0x5c5d48 | 1 | 1 |
| 9 | 0x5c5d4b | 0x5c5d5f | 3 | 2 |
| 10 | 0x5c5d61 | 0x5c5d6a | 1 | 2 |
| 11 | 0x5c5d6c | 0x5c5d76 | 1 | 1 |
| 12 | 0x5c5d79 | 0x5c5d8d | 3 | 2 |
| 13 | 0x5c5d8f | 0x5c5d98 | 1 | 2 |
| 14 | 0x5c5d9a | 0x5c5da4 | 1 | 1 |
| 15 | 0x5c5da7 | 0x5c5dc0 | 3 | 2 |
| 16 | 0x5c5dc2 | 0x5c5dcb | 1 | 2 |
| 17 | 0x5c5dcd | 0x5c5dd7 | 1 | 1 |
| 18 | 0x5c5dda | 0x5c5df3 | 3 | 2 |
| 19 | 0x5c5df5 | 0x5c5dfe | 1 | 2 |
| 20 | 0x5c5e00 | 0x5c5e0a | 1 | 1 |
| 21 | 0x5c5e0d | 0x5c5e26 | 3 | 2 |
| 22 | 0x5c5e28 | 0x5c5e31 | 1 | 2 |
| 23 | 0x5c5e33 | 0x5c5e3d | 1 | 1 |
| 24 | 0x5c5e40 | 0x5c5e6c | 3 | 2 |
| 25 | 0x5c5e6e | 0x5c5e77 | 1 | 2 |
| 26 | 0x5c5e79 | 0x5c5e83 | 1 | 1 |
| 27 | 0x5c5e86 | 0x5c5e9a | 3 | 2 |
| 28 | 0x5c5e9c | 0x5c5ea5 | 1 | 2 |
| 29 | 0x5c5ea7 | 0x5c5eb1 | 1 | 1 |
| 30 | 0x5c5eb4 | 0x5c5eb7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 10 |
| `iVar2` | local | 10 |
| `in_EAX` | local | 1 |
| `piVar1` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5ca0["FUN_005c5ca0"]
    FUN_005c60b0_caller["FUN_005c60b0"]
    FUN_005c60b0_caller --> FUN_005c5ca0
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5ca0 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ca0 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ca0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c60b0` | `—` | `0x5c60b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5caa` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5cb7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5cd8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5cea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d18` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d34` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d62` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d74` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5d90` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5da2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5dc3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5dd5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5df6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e29` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e3b` | Yes | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5e47` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5e53` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e6f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e81` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5e9d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5eaf` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c60dc` | FUN_005c60b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
