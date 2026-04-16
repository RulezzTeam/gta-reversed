# Function: `FUN_00653cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653cf0` |
| **Signature** | `undefined FUN_00653cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x653cf0\n0x653d02"]
    BB1["Block 1\n0x653d08\n0x653d11"]
    BB2["Block 2\n0x653d17\n0x653d56"]
    BB3["Block 3\n0x653db3\n0x653e0e"]
    BB4["Block 4\n0x653d58\n0x653db1"]
    BB5["Block 5\n0x653e12\n0x653e8d"]
    BB6["Block 6\n0x653e92\n0x653e97"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653cf0 | 0x653d02 | 0 | 2 |
| 1 | 0x653d08 | 0x653d11 | 1 | 2 |
| 2 | 0x653d17 | 0x653d56 | 1 | 2 |
| 3 | 0x653db3 | 0x653e0e | 1 | 1 |
| 4 | 0x653d58 | 0x653db1 | 1 | 1 |
| 5 | 0x653e12 | 0x653e8d | 2 | 1 |
| 6 | 0x653e92 | 0x653e97 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fVar1` | local | 1 |
| `fVar3` | local | 3 |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aa200, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00653cf0["FUN_00653cf0"]
    FUN_006aa200_callee["FUN_006aa200"]
    FUN_00653cf0 -->|"call"| FUN_006aa200_callee
    _rand_callee["_rand"]
    FUN_00653cf0 -->|"call"| _rand_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_00653cf0 -->|"call"| FUN_00542a50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006aa200` | `—` | `0x6aa200` | `0x653d08` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x653d17` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x653e8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65681d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
