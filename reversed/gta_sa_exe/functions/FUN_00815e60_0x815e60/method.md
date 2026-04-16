# Function: `FUN_00815e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x815e60` |
| **Signature** | `undefined FUN_00815e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x815e60\n0x815e6e"]
    BB1["Block 1\n0x815e70\n0x815e84"]
    BB2["Block 2\n0x815e9f\n0x815ea5"]
    BB3["Block 3\n0x815ea8\n0x815ea8"]
    BB4["Block 4\n0x815e86\n0x815e9d"]
    BB5["Block 5\n0x815eaa\n0x815ef5"]
    BB6["Block 6\n0x815ef7\n0x815f0b"]
    BB7["Block 7\n0x815f26\n0x815f2c"]
    BB8["Block 8\n0x815f2f\n0x815f2f"]
    BB9["Block 9\n0x815f0d\n0x815f24"]
    BB10["Block 10\n0x815f31\n0x815f86"]
    BB11["Block 11\n0x815fbb\n0x815fd9"]
    BB12["Block 12\n0x815f88\n0x815fb9"]
    BB13["Block 13\n0x815fdf\n0x815ff1"]
    BB14["Block 14\n0x816063\n0x816095"]
    BB15["Block 15\n0x815ff3\n0x816062"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x815e60 | 0x815e6e | 0 | 2 |
| 1 | 0x815e70 | 0x815e84 | 1 | 2 |
| 2 | 0x815e9f | 0x815ea5 | 1 | 1 |
| 3 | 0x815ea8 | 0x815ea8 | 2 | 1 |
| 4 | 0x815e86 | 0x815e9d | 1 | 1 |
| 5 | 0x815eaa | 0x815ef5 | 2 | 2 |
| 6 | 0x815ef7 | 0x815f0b | 1 | 2 |
| 7 | 0x815f26 | 0x815f2c | 1 | 1 |
| 8 | 0x815f2f | 0x815f2f | 2 | 1 |
| 9 | 0x815f0d | 0x815f24 | 1 | 1 |
| 10 | 0x815f31 | 0x815f86 | 2 | 2 |
| 11 | 0x815fbb | 0x815fd9 | 1 | 1 |
| 12 | 0x815f88 | 0x815fb9 | 1 | 1 |
| 13 | 0x815fdf | 0x815ff1 | 2 | 2 |
| 14 | 0x816063 | 0x816095 | 1 | 0 |
| 15 | 0x815ff3 | 0x816062 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `puVar4` | local | 2 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| call_arg | callee: (ram, 0x7582e0, 8) |
| call_arg | callee: (ram, 0x806b30, 8) |
| call_arg | callee: (ram, 0x757390, 8) |
| call_arg | callee: (ram, 0x757380, 8) |
| call_arg | callee: (ram, 0x7573e0, 8) |
| call_arg | callee: (ram, 0x8057b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x806990, 8) |
| call_arg | callee: (ram, 0x75e9f0, 8) |
| call_arg | callee: (ram, 0x806be0, 8) |
| call_arg | callee: (ram, 0x805f40, 8) |
| call_arg | callee: (ram, 0x805820, 8) |
| call_arg | callee: (ram, 0x75e9f0, 8) |
| call_arg | callee: (ram, 0x806b30, 8) |
| call_arg | callee: (ram, 0x757390, 8) |
| call_arg | callee: (ram, 0x757380, 8) |
| call_arg | callee: (ram, 0x7573e0, 8) |
| call_arg | callee: (ram, 0x7fad20, 8) |
| call_arg | callee: (ram, 0x7facc0, 8) |
| call_arg | callee: (ram, 0x7facc0, 8) |
| call_arg | callee: (ram, 0x7facc0, 8) |
| call_arg | callee: (ram, 0x7facc0, 8) |
| call_arg | callee: (ram, 0x7facc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00815e60["FUN_00815e60"]
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_00815e60 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_00815e60 -->|"call"| FUN_00806990_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_00815e60 -->|"call"| FUN_007582e0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_00815e60 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_00815e60 -->|"call"| FUN_00805f40_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_00815e60 -->|"call"| FUN_00805820_callee
    FUN_007582e0_callee["FUN_007582e0"]
    FUN_00815e60 -->|"call"| FUN_007582e0_callee
    FUN_00806b30_callee["FUN_00806b30"]
    FUN_00815e60 -->|"call"| FUN_00806b30_callee
    FUN_00757390_callee["FUN_00757390"]
    FUN_00815e60 -->|"call"| FUN_00757390_callee
    FUN_00757380_callee["FUN_00757380"]
    FUN_00815e60 -->|"call"| FUN_00757380_callee
    FUN_007573e0_callee["FUN_007573e0"]
    FUN_00815e60 -->|"call"| FUN_007573e0_callee
    FUN_008057b0_callee["FUN_008057b0"]
    FUN_00815e60 -->|"call"| FUN_008057b0_callee
    FUN_00806990_callee["FUN_00806990"]
    FUN_00815e60 -->|"call"| FUN_00806990_callee
    FUN_0075e9f0_callee["FUN_0075e9f0"]
    FUN_00815e60 -->|"call"| FUN_0075e9f0_callee
    FUN_00806be0_callee["FUN_00806be0"]
    FUN_00815e60 -->|"call"| FUN_00806be0_callee
    FUN_00805f40_callee["FUN_00805f40"]
    FUN_00815e60 -->|"call"| FUN_00805f40_callee
    FUN_00805820_callee["FUN_00805820"]
    FUN_00815e60 -->|"call"| FUN_00805820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x815e63` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x815e78` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x815e86` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x815e8f` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x815e95` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x815ea0` | No | No |  |
| `FUN_007582e0` | `—` | `0x7582e0` | `0x815eb0` | No | No |  |
| `FUN_00806b30` | `—` | `0x806b30` | `0x815ec1` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x815ec9` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x815ed9` | No | No |  |
| `FUN_007573e0` | `—` | `0x7573e0` | `0x815ee4` | No | No |  |
| `FUN_008057b0` | `—` | `0x8057b0` | `0x815eec` | No | No |  |
| `FUN_00806990` | `—` | `0x806990` | `0x815eff` | No | No |  |
| `FUN_0075e9f0` | `—` | `0x75e9f0` | `0x815f0d` | No | No |  |
| `FUN_00806be0` | `—` | `0x806be0` | `0x815f16` | No | No |  |
| `FUN_00805f40` | `—` | `0x805f40` | `0x815f1c` | No | No |  |
| `FUN_00805820` | `—` | `0x805820` | `0x815f27` | No | No |  |
| `FUN_0075e9f0` | `—` | `0x75e9f0` | `0x815f37` | No | No |  |
| `FUN_00806b30` | `—` | `0x806b30` | `0x815f47` | No | No |  |
| `FUN_00757390` | `—` | `0x757390` | `0x815f4f` | No | No |  |
| `FUN_00757380` | `—` | `0x757380` | `0x815f5f` | No | No |  |
| `FUN_007573e0` | `—` | `0x7573e0` | `0x815f6a` | No | No |  |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x815f72` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816007` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816016` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816025` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816034` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816043` | No | No |  |
| `FUN_007facc0` | `—` | `0x7facc0` | `0x816052` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x810c26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
