# Function: `FUN_004f22f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f22f0` |
| **Signature** | `undefined FUN_004f22f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f22f0\n0x4f230e"]
    BB1["Block 1\n0x4f2312\n0x4f2312"]
    BB2["Block 2\n0x4f2314\n0x4f2397"]
    BB3["Block 3\n0x4f2399\n0x4f23b2"]
    BB4["Block 4\n0x4f23b5\n0x4f23c4"]
    BB5["Block 5\n0x4f2312\n0x4f2312"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f22f0 | 0x4f230e | 0 | 1 |
| 1 | 0x4f2312 | 0x4f2312 | 2 | 2 |
| 2 | 0x4f2314 | 0x4f2397 | 1 | 2 |
| 3 | 0x4f2399 | 0x4f23b2 | 1 | 1 |
| 4 | 0x4f23b5 | 0x4f23c4 | 2 | 0 |
| 5 | 0x4f2312 | 0x4f2312 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_24` | local | 5 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `ppuVar2` | local | 3 |
| `uStack_10` | local | 5 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858350, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d7a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f1c70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f22f0["FUN_004f22f0"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004f22f0
    None_callee[""]
    FUN_004f22f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004f22f0 --->|"indirect"| None_callee
    FUN_004d7a70_callee["FUN_004d7a70"]
    FUN_004f22f0 -->|"call"| FUN_004d7a70_callee
    FUN_004f1c70_callee["FUN_004f1c70"]
    FUN_004f22f0 -->|"call"| FUN_004f1c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858350` | `—` | `0x858350` | `0x4f22fb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2392` | Yes | No |  |
| `FUN_004d7a70` | `—` | `0x4d7a70` | `0x4f23a7` | No | No |  |
| `FUN_004f1c70` | `—` | `0x4f1c70` | `0x4f23b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9a9a` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
