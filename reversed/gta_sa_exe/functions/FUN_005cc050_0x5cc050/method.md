# Function: `FUN_005cc050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc050` |
| **Signature** | `undefined FUN_005cc050(void)` |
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
    BB0["Block 0\n0x5cc050\n0x5cc062"]
    BB1["Block 1\n0x5cc064\n0x5cc06d"]
    BB2["Block 2\n0x5cc08d\n0x5cc093"]
    BB3["Block 3\n0x5cc06f\n0x5cc071"]
    BB4["Block 4\n0x5cc074\n0x5cc080"]
    BB5["Block 5\n0x5cc082\n0x5cc08b"]
    BB6["Block 6\n0x5cc08d\n0x5cc093"]
    BB7["Block 7\n0x5cc094\n0x5cc096"]
    BB8["Block 8\n0x5cc099\n0x5cc0d9"]
    BB9["Block 9\n0x5cc0db\n0x5cc0e3"]
    BB10["Block 10\n0x5cc0e6\n0x5cc0ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc050 | 0x5cc062 | 0 | 2 |
| 1 | 0x5cc064 | 0x5cc06d | 1 | 2 |
| 2 | 0x5cc08d | 0x5cc093 | 1 | 0 |
| 3 | 0x5cc06f | 0x5cc071 | 1 | 1 |
| 4 | 0x5cc074 | 0x5cc080 | 2 | 2 |
| 5 | 0x5cc082 | 0x5cc08b | 1 | 2 |
| 6 | 0x5cc08d | 0x5cc093 | 1 | 0 |
| 7 | 0x5cc094 | 0x5cc096 | 1 | 1 |
| 8 | 0x5cc099 | 0x5cc0d9 | 2 | 2 |
| 9 | 0x5cc0db | 0x5cc0e3 | 1 | 1 |
| 10 | 0x5cc0e6 | 0x5cc0ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar4` | local | 2 |
| `iVar1` | local | 1 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `pbVar5` | local | 6 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc050["FUN_005cc050"]
    None_callee[""]
    FUN_005cc050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc050 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc065` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc083` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc0c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc0e0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc801` | FUN_005cc7d0 | — | DATA | No | Yes |
| `0x5cc813` | FUN_005cc7d0 | — | DATA | No | Yes |
| `0x5cc442` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
