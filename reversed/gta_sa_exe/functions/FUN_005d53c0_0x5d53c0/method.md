# Function: `FUN_005d53c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d53c0` |
| **Signature** | `undefined FUN_005d53c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5d53c0\n0x5d53cd"]
    BB1["Block 1\n0x5d53d2\n0x5d53e4"]
    BB2["Block 2\n0x5d53e6\n0x5d53f6"]
    BB3["Block 3\n0x5d53fc\n0x5d5401"]
    BB4["Block 4\n0x5d53f8\n0x5d53fa"]
    BB5["Block 5\n0x5d5403\n0x5d5403"]
    BB6["Block 6\n0x5d5405\n0x5d5409"]
    BB7["Block 7\n0x5d540b\n0x5d5410"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d53c0 | 0x5d53cd | 0 | 1 |
| 1 | 0x5d53d2 | 0x5d53e4 | 2 | 2 |
| 2 | 0x5d53e6 | 0x5d53f6 | 1 | 2 |
| 3 | 0x5d53fc | 0x5d5401 | 1 | 1 |
| 4 | 0x5d53f8 | 0x5d53fa | 1 | 1 |
| 5 | 0x5d5403 | 0x5d5403 | 2 | 1 |
| 6 | 0x5d5405 | 0x5d5409 | 2 | 2 |
| 7 | 0x5d540b | 0x5d5410 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |
| `iVar4` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587fb0, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d53c0["FUN_005d53c0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d53c0
    FUN_00587fb0_callee["FUN_00587fb0"]
    FUN_005d53c0 -->|"call"| FUN_00587fb0_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d53c0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00587fb0` | `—` | `0x587fb0` | `0x5d53c3` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d53d8` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1948` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
