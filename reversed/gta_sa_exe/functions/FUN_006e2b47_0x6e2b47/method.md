# Function: `FUN_006e2b47`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2b47` |
| **Signature** | `undefined FUN_006e2b47(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2b47\n0x6e2bc2"]
    BB1["Block 1\n0x6e2bc4\n0x6e2bc6"]
    BB2["Block 2\n0x6e2bc9\n0x6e2bd3"]
    BB3["Block 3\n0x6e2be0\n0x6e2bec"]
    BB4["Block 4\n0x6e2bee\n0x6e2bf0"]
    BB5["Block 5\n0x6e2bf3\n0x6e2bff"]
    BB6["Block 6\n0x6e2c01\n0x6e2c09"]
    BB7["Block 7\n0x6e2c0b\n0x6e2c10"]
    BB8["Block 8\n0x6e2c16\n0x6e2c29"]
    BB9["Block 9\n0x6e2c2b\n0x6e2c31"]
    BB10["Block 10\n0x6e2c38\n0x6e2c3f"]
    BB11["Block 11\n0x6e2c41\n0x6e2c47"]
    BB12["Block 12\n0x6e2c4e\n0x6e2c56"]
    BB13["Block 13\n0x6e2c58\n0x6e2c62"]
    BB14["Block 14\n0x6e2c69\n0x6e2c71"]
    BB15["Block 15\n0x6e2c73\n0x6e2c7e"]
    BB16["Block 16\n0x6e2c84\n0x6e2c8c"]
    BB17["Block 17\n0x6e2c8e\n0x6e2c99"]
    BB18["Block 18\n0x6e2c9f\n0x6e2ca7"]
    BB19["Block 19\n0x6e2ca9\n0x6e2cb4"]
    BB20["Block 20\n0x6e2cba\n0x6e2cc2"]
    BB21["Block 21\n0x6e2cc4\n0x6e2ccd"]
    BB22["Block 22\n0x6e2cd3\n0x6e2ce1"]
    BB23["Block 23\n0x6e2ce3\n0x6e2cf1"]
    BB24["Block 24\n0x6e2cf6\n0x6e2cfd"]
    BB25["Block 25\n0x6e2cff\n0x6e2d10"]
    BB26["Block 26\n0x6e2d12\n0x6e2d19"]
    BB27["Block 27\n0x6e2d1c\n0x6e2d4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2b47 | 0x6e2bc2 | 0 | 2 |
| 1 | 0x6e2bc4 | 0x6e2bc6 | 1 | 1 |
| 2 | 0x6e2bc9 | 0x6e2bd3 | 2 | 2 |
| 3 | 0x6e2be0 | 0x6e2bec | 2 | 2 |
| 4 | 0x6e2bee | 0x6e2bf0 | 1 | 1 |
| 5 | 0x6e2bf3 | 0x6e2bff | 2 | 2 |
| 6 | 0x6e2c01 | 0x6e2c09 | 2 | 2 |
| 7 | 0x6e2c0b | 0x6e2c10 | 1 | 1 |
| 8 | 0x6e2c16 | 0x6e2c29 | 2 | 2 |
| 9 | 0x6e2c2b | 0x6e2c31 | 1 | 1 |
| 10 | 0x6e2c38 | 0x6e2c3f | 2 | 2 |
| 11 | 0x6e2c41 | 0x6e2c47 | 1 | 1 |
| 12 | 0x6e2c4e | 0x6e2c56 | 2 | 2 |
| 13 | 0x6e2c58 | 0x6e2c62 | 1 | 1 |
| 14 | 0x6e2c69 | 0x6e2c71 | 2 | 2 |
| 15 | 0x6e2c73 | 0x6e2c7e | 1 | 1 |
| 16 | 0x6e2c84 | 0x6e2c8c | 2 | 2 |
| 17 | 0x6e2c8e | 0x6e2c99 | 1 | 1 |
| 18 | 0x6e2c9f | 0x6e2ca7 | 2 | 2 |
| 19 | 0x6e2ca9 | 0x6e2cb4 | 1 | 1 |
| 20 | 0x6e2cba | 0x6e2cc2 | 2 | 2 |
| 21 | 0x6e2cc4 | 0x6e2ccd | 1 | 1 |
| 22 | 0x6e2cd3 | 0x6e2ce1 | 2 | 2 |
| 23 | 0x6e2ce3 | 0x6e2cf1 | 1 | 1 |
| 24 | 0x6e2cf6 | 0x6e2cfd | 2 | 2 |
| 25 | 0x6e2cff | 0x6e2d10 | 1 | 2 |
| 26 | 0x6e2d12 | 0x6e2d19 | 1 | 1 |
| 27 | 0x6e2d1c | 0x6e2d4b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 28 |
| `uStack00000004` | local | 30 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x45ebb0, 8) |
| global_write | addr: (unique, 0x100001a3, 4) |
| call_arg | callee: (ram, 0x6d6410, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x424000, 8) |
| global_write | addr: (unique, 0x100001cf, 4) |
| global_write | addr: (unique, 0x100001db, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x556780, 8) |
| call_arg | callee: (ram, 0x43df20, 8) |
| call_arg | callee: (ram, 0x6d0a10, 8) |
| call_arg | callee: (ram, 0x542450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2b47["FUN_006e2b47"]
    FUN_00401355_caller["FUN_00401355"]
    FUN_00401355_caller --> FUN_006e2b47
    thunk_FUN_0156dab0_callee["thunk_FUN_0156dab0"]
    FUN_006e2b47 -->|"call"| thunk_FUN_0156dab0_callee
    FUN_006d6410_callee["FUN_006d6410"]
    FUN_006e2b47 -->|"call"| FUN_006d6410_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_006e2b47 -->|"call"| FUN_00587c60_callee
    None_callee[""]
    FUN_006e2b47 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006e2b47 --->|"indirect"| None_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_006e2b47 -->|"call"| FUN_005393f0_callee
    FUN_00424000_callee["FUN_00424000"]
    FUN_006e2b47 -->|"call"| FUN_00424000_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_006e2b47 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_006e2b47 -->|"call"| FUN_004a9810_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_006e2b47 -->|"call"| FUN_004a9810_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006e2b47 -->|"call"| FUN_007f3820_callee
    FUN_00556000_callee["FUN_00556000"]
    FUN_006e2b47 -->|"call"| FUN_00556000_callee
    FUN_00556780_callee["FUN_00556780"]
    FUN_006e2b47 -->|"call"| FUN_00556780_callee
    FUN_0043df20_callee["FUN_0043df20"]
    FUN_006e2b47 -->|"call"| FUN_0043df20_callee
    FUN_006d0a10_callee["FUN_006d0a10"]
    FUN_006e2b47 -->|"call"| FUN_006d0a10_callee
    FUN_00542450_callee["FUN_00542450"]
    FUN_006e2b47 -->|"call"| FUN_00542450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401355` | `—` | `0x401355` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156dab0` | `—` | `0x45ebb0` | `0x6e2b6e` | No | Yes | FUN_0156dab0 |
| `FUN_006d6410` | `—` | `0x6d6410` | `0x6e2b81` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x6e2bb2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e2bc6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6e2bf0` | Yes | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x6e2c0b` | No | No |  |
| `FUN_00424000` | `—` | `0x424000` | `0x6e2c19` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x6e2c79` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x6e2c94` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x6e2caf` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6e2cc5` | No | No |  |
| `FUN_00556000` | `—` | `0x556000` | `0x6e2cd7` | No | No |  |
| `FUN_00556780` | `—` | `0x556780` | `0x6e2cf1` | No | No |  |
| `FUN_0043df20` | `—` | `0x43df20` | `0x6e2d14` | No | No |  |
| `FUN_006d0a10` | `—` | `0x6d0a10` | `0x6e2d26` | No | No |  |
| `FUN_00542450` | `—` | `0x542450` | `0x6e2d35` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 31 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401367` | FUN_00401355 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006e2b47 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
