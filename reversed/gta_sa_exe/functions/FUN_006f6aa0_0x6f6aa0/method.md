# Function: `FUN_006f6aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6aa0` |
| **Signature** | `undefined FUN_006f6aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6aa0\n0x6f6ab3"]
    BB1["Block 1\n0x6f6ab9\n0x6f6ac3"]
    BB2["Block 2\n0x6f6ac4\n0x6f6ad7"]
    BB3["Block 3\n0x6f6ad9\n0x6f6add"]
    BB4["Block 4\n0x6f6adf\n0x6f6ae6"]
    BB5["Block 5\n0x6f6ae8\n0x6f6aec"]
    BB6["Block 6\n0x6f6af0\n0x6f6afe"]
    BB7["Block 7\n0x6f6b00\n0x6f6b00"]
    BB8["Block 8\n0x6f6b02\n0x6f6b0a"]
    BB9["Block 9\n0x6f6b10\n0x6f6b1e"]
    BB10["Block 10\n0x6f6b20\n0x6f6b20"]
    BB11["Block 11\n0x6f6b22\n0x6f6b2a"]
    BB12["Block 12\n0x6f6b2c\n0x6f6b2e"]
    BB13["Block 13\n0x6f6b30\n0x6f6b3f"]
    BB14["Block 14\n0x6f6b49\n0x6f6b4b"]
    BB15["Block 15\n0x6f6b54\n0x6f6b58"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6aa0 | 0x6f6ab3 | 0 | 2 |
| 1 | 0x6f6ab9 | 0x6f6ac3 | 1 | 1 |
| 2 | 0x6f6ac4 | 0x6f6ad7 | 2 | 2 |
| 3 | 0x6f6ad9 | 0x6f6add | 1 | 2 |
| 4 | 0x6f6adf | 0x6f6ae6 | 1 | 2 |
| 5 | 0x6f6ae8 | 0x6f6aec | 1 | 1 |
| 6 | 0x6f6af0 | 0x6f6afe | 2 | 2 |
| 7 | 0x6f6b00 | 0x6f6b00 | 1 | 1 |
| 8 | 0x6f6b02 | 0x6f6b0a | 2 | 2 |
| 9 | 0x6f6b10 | 0x6f6b1e | 2 | 2 |
| 10 | 0x6f6b20 | 0x6f6b20 | 1 | 1 |
| 11 | 0x6f6b22 | 0x6f6b2a | 2 | 2 |
| 12 | 0x6f6b2c | 0x6f6b2e | 1 | 2 |
| 13 | 0x6f6b30 | 0x6f6b3f | 1 | 1 |
| 14 | 0x6f6b49 | 0x6f6b4b | 5 | 2 |
| 15 | 0x6f6b54 | 0x6f6b58 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 7 |
| `iVar5` | local | 3 |
| `iVar8` | local | 3 |
| `pcVar2` | local | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar6` | local | 4 |
| `puVar7` | local | 4 |
| `puVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6aa0["FUN_006f6aa0"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006f6aa0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006f6aa0 -->|"call"| FUN_0056e0d0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f6aa0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006f6aa0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6f6af4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6f6b14` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6f6b31` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f6b3f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498019` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
