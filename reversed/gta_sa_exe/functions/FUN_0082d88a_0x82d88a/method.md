# Function: `FUN_0082d88a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d88a` |
| **Signature** | `undefined FUN_0082d88a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x82d88a\n0x82d891"]
    BB1["Block 1\n0x82d893\n0x82d893"]
    BB2["Block 2\n0x82d898\n0x82d8a1"]
    BB3["Block 3\n0x82d8aa\n0x82d8ae"]
    BB4["Block 4\n0x82d8da\n0x82d8da"]
    BB5["Block 5\n0x82d8dc\n0x82d8e0"]
    BB6["Block 6\n0x82d8b0\n0x82d8b5"]
    BB7["Block 7\n0x82d8b7\n0x82d8b9"]
    BB8["Block 8\n0x82d8bb\n0x82d8c7"]
    BB9["Block 9\n0x82d8c9\n0x82d8c9"]
    BB10["Block 10\n0x82d8ca\n0x82d8cf"]
    BB11["Block 11\n0x82d8d1\n0x82d8d4"]
    BB12["Block 12\n0x82d8e8\n0x82d8e8"]
    BB13["Block 13\n0x82d8e9\n0x82d8ed"]
    BB14["Block 14\n0x82d8e4\n0x82d8e6"]
    BB15["Block 15\n0x82d8a3\n0x82d8a8"]
    BB16["Block 16\n0x82d8ef\n0x82d8f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d88a | 0x82d891 | 0 | 2 |
| 1 | 0x82d893 | 0x82d893 | 1 | 1 |
| 2 | 0x82d898 | 0x82d8a1 | 2 | 2 |
| 3 | 0x82d8aa | 0x82d8ae | 1 | 2 |
| 4 | 0x82d8da | 0x82d8da | 2 | 2 |
| 5 | 0x82d8dc | 0x82d8e0 | 1 | 1 |
| 6 | 0x82d8b0 | 0x82d8b5 | 1 | 2 |
| 7 | 0x82d8b7 | 0x82d8b9 | 2 | 2 |
| 8 | 0x82d8bb | 0x82d8c7 | 1 | 2 |
| 9 | 0x82d8c9 | 0x82d8c9 | 1 | 1 |
| 10 | 0x82d8ca | 0x82d8cf | 2 | 2 |
| 11 | 0x82d8d1 | 0x82d8d4 | 2 | 2 |
| 12 | 0x82d8e8 | 0x82d8e8 | 3 | 1 |
| 13 | 0x82d8e9 | 0x82d8ed | 3 | 2 |
| 14 | 0x82d8e4 | 0x82d8e6 | 1 | 2 |
| 15 | 0x82d8a3 | 0x82d8a8 | 1 | 1 |
| 16 | 0x82d8ef | 0x82d8f2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 6 |
| `iVar2` | local | 1 |
| `pbVar3` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833494, 8) |
| call_arg | callee: (ram, 0x835335, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082d88a["FUN_0082d88a"]
    entry_caller["entry"]
    entry_caller --> FUN_0082d88a
    FUN_00833494_callee["FUN_00833494"]
    FUN_0082d88a -->|"call"| FUN_00833494_callee
    FUN_00835335_callee["FUN_00835335"]
    FUN_0082d88a -->|"call"| FUN_00835335_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833494` | `—` | `0x833494` | `0x82d893` | No | No |  |
| `FUN_00835335` | `—` | `0x835335` | `0x82d8bf` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9c414` | `0xc9c414` | .data | 11 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8246cc` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9d430` | — | FUN_0082d88a | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
