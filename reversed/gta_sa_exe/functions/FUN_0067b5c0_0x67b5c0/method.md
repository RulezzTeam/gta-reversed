# Function: `FUN_0067b5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b5c0` |
| **Signature** | `undefined FUN_0067b5c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x67b5c0\n0x67b5ca"]
    BB1["Block 1\n0x67b5dd\n0x67b5e2"]
    BB2["Block 2\n0x67b5e4\n0x67b5fc"]
    BB3["Block 3\n0x67b5cc\n0x67b5db"]
    BB4["Block 4\n0x67b5fd\n0x67b602"]
    BB5["Block 5\n0x67b60a\n0x67b615"]
    BB6["Block 6\n0x67b62f\n0x67b64d"]
    BB7["Block 7\n0x67b617\n0x67b620"]
    BB8["Block 8\n0x67b652\n0x67b655"]
    BB9["Block 9\n0x67b622\n0x67b62c"]
    BB10["Block 10\n0x67b604\n0x67b607"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b5c0 | 0x67b5ca | 0 | 2 |
| 1 | 0x67b5dd | 0x67b5e2 | 1 | 2 |
| 2 | 0x67b5e4 | 0x67b5fc | 1 | 1 |
| 3 | 0x67b5cc | 0x67b5db | 1 | 1 |
| 4 | 0x67b5fd | 0x67b602 | 2 | 2 |
| 5 | 0x67b60a | 0x67b615 | 2 | 2 |
| 6 | 0x67b62f | 0x67b64d | 1 | 1 |
| 7 | 0x67b617 | 0x67b620 | 1 | 2 |
| 8 | 0x67b652 | 0x67b655 | 2 | 0 |
| 9 | 0x67b622 | 0x67b62c | 1 | 0 |
| 10 | 0x67b604 | 0x67b607 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x60a9c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067b5c0["FUN_0067b5c0"]
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0067b5c0 -->|"call"| FUN_004087e0_callee
    None_callee[""]
    FUN_0067b5c0 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0067b5c0 -->|"call"| FUN_004c4ba0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067b5c0 -->|"call"| FUN_005df8f0_callee
    FUN_0060a9c0_callee["FUN_0060a9c0"]
    FUN_0067b5c0 -->|"call"| FUN_0060a9c0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067b5c0 -->|"call"| FUN_004d4610_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_0067b5c0 -->|"call"| FUN_005dec00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x67b5d3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67b5ef` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x67b5f7` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67b619` | No | No |  |
| `FUN_0060a9c0` | `—` | `0x60a9c0` | `0x67b624` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67b641` | No | No |  |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x67b64d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00a9b690` | `0xa9b690` | .data | 11 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680277` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e69b8` | — | FUN_0067b5c0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
