# Function: `FUN_005e3ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3ae0` |
| **Signature** | `undefined FUN_005e3ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3ae0\n0x5e3aff"]
    BB1["Block 1\n0x5e3b01\n0x5e3b06"]
    BB2["Block 2\n0x5e3b08\n0x5e3b0b"]
    BB3["Block 3\n0x5e3b0d\n0x5e3b23"]
    BB4["Block 4\n0x5e3b2c\n0x5e3b2c"]
    BB5["Block 5\n0x5e3b25\n0x5e3b2a"]
    BB6["Block 6\n0x5e3b31\n0x5e3b4e"]
    BB7["Block 7\n0x5e3b50\n0x5e3b53"]
    BB8["Block 8\n0x5e3b59\n0x5e3b5b"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3ae0 | 0x5e3aff | 0 | 2 |
| 1 | 0x5e3b01 | 0x5e3b06 | 1 | 2 |
| 2 | 0x5e3b08 | 0x5e3b0b | 1 | 2 |
| 3 | 0x5e3b0d | 0x5e3b23 | 2 | 2 |
| 4 | 0x5e3b2c | 0x5e3b2c | 1 | 1 |
| 5 | 0x5e3b25 | 0x5e3b2a | 1 | 1 |
| 6 | 0x5e3b31 | 0x5e3b4e | 2 | 2 |
| 7 | 0x5e3b50 | 0x5e3b53 | 1 | 1 |
| 8 | 0x5e3b59 | 0x5e3b5b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puVar4` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5e3a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e3990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3ae0["FUN_005e3ae0"]
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e3ae0 -->|"call"| FUN_00743c60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e3ae0 -->|"call"| FUN_00743c60_callee
    FUN_005e3a90_callee["FUN_005e3a90"]
    FUN_005e3ae0 -->|"call"| FUN_005e3a90_callee
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e3ae0 -->|"call"| FUN_005e3990_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e3ae8` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e3b11` | No | No |  |
| `FUN_005e3a90` | `—` | `0x5e3a90` | `0x5e3b32` | No | No |  |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e3b53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x634f67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
