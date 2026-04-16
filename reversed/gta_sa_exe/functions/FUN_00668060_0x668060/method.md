# Function: `FUN_00668060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668060` |
| **Signature** | `undefined FUN_00668060(void)` |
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
    BB0["Block 0\n0x668060\n0x668071"]
    BB1["Block 1\n0x668077\n0x6680c7"]
    BB2["Block 2\n0x668108\n0x668114"]
    BB3["Block 3\n0x6680c9\n0x6680e0"]
    BB4["Block 4\n0x6680e2\n0x6680ef"]
    BB5["Block 5\n0x6680f1\n0x6680fc"]
    BB6["Block 6\n0x668101\n0x668105"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668060 | 0x668071 | 0 | 2 |
| 1 | 0x668077 | 0x6680c7 | 1 | 2 |
| 2 | 0x668108 | 0x668114 | 1 | 0 |
| 3 | 0x6680c9 | 0x6680e0 | 1 | 2 |
| 4 | 0x6680e2 | 0x6680ef | 1 | 2 |
| 5 | 0x6680f1 | 0x6680fc | 1 | 1 |
| 6 | 0x668101 | 0x668105 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dfd60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dec00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5dfd60, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x667f20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00668060["FUN_00668060"]
    thunk_FUN_00403866_callee["thunk_FUN_00403866"]
    FUN_00668060 -->|"call"| thunk_FUN_00403866_callee
    FUN_005dec00_callee["FUN_005dec00"]
    FUN_00668060 -->|"call"| FUN_005dec00_callee
    None_callee[""]
    FUN_00668060 --->|"indirect"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00668060 -->|"call"| FUN_0053cb50_callee
    thunk_FUN_00403866_callee["thunk_FUN_00403866"]
    FUN_00668060 -->|"call"| thunk_FUN_00403866_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_00668060 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_00668060 -->|"call"| FUN_00618280_callee
    FUN_00667f20_callee["FUN_00667f20"]
    FUN_00668060 -->|"call"| FUN_00667f20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x668079` | No | Yes | FUN_00403866 |
| `FUN_005dec00` | `—` | `0x5dec00` | `0x668091` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66809a` | Yes | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6680b5` | No | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x6680d7` | No | Yes | FUN_00403866 |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x6680e8` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x6680fc` | No | No |  |
| `FUN_00667f20` | `—` | `0x667f20` | `0x66810b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fd90` | — | — | DATA | No | Yes |
