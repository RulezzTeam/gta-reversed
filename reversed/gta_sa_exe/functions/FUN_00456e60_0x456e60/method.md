# Function: `FUN_00456e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456e60` |
| **Signature** | `undefined FUN_00456e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x456e60\n0x456e71"]
    BB1["Block 1\n0x456e73\n0x456e76"]
    BB2["Block 2\n0x456e78\n0x456e9d"]
    BB3["Block 3\n0x456e9f\n0x456eac"]
    BB4["Block 4\n0x456eae\n0x456eb2"]
    BB5["Block 5\n0x456eb4\n0x456eb4"]
    BB6["Block 6\n0x456eb6\n0x456ebe"]
    BB7["Block 7\n0x456ec1\n0x456ecd"]
    BB8["Block 8\n0x456ecf\n0x456edb"]
    BB9["Block 9\n0x456ee0\n0x456ef3"]
    BB10["Block 10\n0x456ef5\n0x456efc"]
    BB11["Block 11\n0x456f01\n0x456f01"]
    BB12["Block 12\n0x456f03\n0x456f14"]
    BB13["Block 13\n0x456f01\n0x456f01"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456e60 | 0x456e71 | 0 | 1 |
| 1 | 0x456e73 | 0x456e76 | 2 | 2 |
| 2 | 0x456e78 | 0x456e9d | 1 | 2 |
| 3 | 0x456e9f | 0x456eac | 1 | 2 |
| 4 | 0x456eae | 0x456eb2 | 1 | 1 |
| 5 | 0x456eb4 | 0x456eb4 | 2 | 1 |
| 6 | 0x456eb6 | 0x456ebe | 2 | 1 |
| 7 | 0x456ec1 | 0x456ecd | 2 | 2 |
| 8 | 0x456ecf | 0x456edb | 1 | 1 |
| 9 | 0x456ee0 | 0x456ef3 | 2 | 2 |
| 10 | 0x456ef5 | 0x456efc | 1 | 1 |
| 11 | 0x456f01 | 0x456f01 | 2 | 2 |
| 12 | 0x456f03 | 0x456f14 | 1 | 0 |
| 13 | 0x456f01 | 0x456f01 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `piVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ae, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000b2, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00456e60["FUN_00456e60"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_00456e60
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_00456e60 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00456e60 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00456e60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00587c60` | `—` | `0x587c60` | `0x456e91` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x456ea0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x456eb2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56440d` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
