# Function: `FUN_014c1aed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1aed` |
| **Signature** | `undefined FUN_014c1aed(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1aed\n0x14c1af7"]
    BB1["Block 1\n0x14c1b5f\n0x14c1b62"]
    BB2["Block 2\n0x14c1b64\n0x14c1b69"]
    BB3["Block 3\n0x14c1b6b\n0x14c1b70"]
    BB4["Block 4\n0x14c1b72\n0x14c1b7a"]
    BB5["Block 5\n0x14c1b80\n0x14c1b84"]
    BB6["Block 6\n0x14c1af9\n0x14c1b09"]
    BB7["Block 7\n0x14c1b0b\n0x14c1b16"]
    BB8["Block 8\n0x14c1b19\n0x14c1b49"]
    BB9["Block 9\n0x14c1b4b\n0x14c1b5d"]
    BB10["Block 10\n0x14c1b86\n0x14c1b94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1aed | 0x14c1af7 | 0 | 2 |
| 1 | 0x14c1b5f | 0x14c1b62 | 1 | 2 |
| 2 | 0x14c1b64 | 0x14c1b69 | 1 | 1 |
| 3 | 0x14c1b6b | 0x14c1b70 | 2 | 2 |
| 4 | 0x14c1b72 | 0x14c1b7a | 1 | 1 |
| 5 | 0x14c1b80 | 0x14c1b84 | 2 | 2 |
| 6 | 0x14c1af9 | 0x14c1b09 | 1 | 2 |
| 7 | 0x14c1b0b | 0x14c1b16 | 1 | 1 |
| 8 | 0x14c1b19 | 0x14c1b49 | 2 | 2 |
| 9 | 0x14c1b4b | 0x14c1b5d | 2 | 1 |
| 10 | 0x14c1b86 | 0x14c1b94 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `puVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x100000ad, 4) |
| call_arg | callee: (unique, 0x100000ad, 4) |
| call_arg | callee: (unique, 0x100000b1, 4) |
| call_arg | callee: (unique, 0x100000b1, 4) |
| call_arg | callee: (ram, 0x1000600c, 4) |
| call_arg | callee: (ram, 0x10006000, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1aed["FUN_014c1aed"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c1aed
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1aed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x100000ad, 4)` | `—` | `(unique, 0x100000ad, 4)` | `0x14c1b25` | Yes | No |  |
| `(unique, 0x100000ad, 4)` | `—` | `(unique, 0x100000ad, 4)` | `0x14c1b30` | Yes | No |  |
| `(unique, 0x100000b1, 4)` | `—` | `(unique, 0x100000b1, 4)` | `0x14c1b3d` | Yes | No |  |
| `(unique, 0x100000b1, 4)` | `—` | `(unique, 0x100000b1, 4)` | `0x14c1b59` | Yes | No |  |
| `(ram, 0x1000600c, 4)` | `—` | `(ram, 0x1000600c, 4)` | `0x14c1b7a` | Yes | No |  |
| `(ram, 0x10006000, 4)` | `—` | `(ram, 0x10006000, 4)` | `0x14c1b8c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0edb` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c0f40` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1000a02c` | — | FUN_014c1aed | — | READ | Yes | Yes |
