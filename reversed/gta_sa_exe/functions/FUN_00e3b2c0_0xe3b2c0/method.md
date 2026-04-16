# Function: `FUN_00e3b2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3b2c0` |
| **Signature** | `undefined FUN_00e3b2c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xe3b2c0\n0xe3b2c0"]
    BB1["Block 1\n0xe3b2c0\n0xe3b304"]
    BB2["Block 2\n0xe3b306\n0xe3b335"]
    BB3["Block 3\n0xe3b337\n0xe3b363"]
    BB4["Block 4\n0xe3b365\n0xe3b391"]
    BB5["Block 5\n0xe3b393\n0xe3b50f"]
    BB6["Block 6\n0xe3b302\n0xe3b302"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3b2c0 | 0xe3b2c0 | 0 | 1 |
| 1 | 0xe3b2c0 | 0xe3b304 | 2 | 2 |
| 2 | 0xe3b306 | 0xe3b335 | 2 | 2 |
| 3 | 0xe3b337 | 0xe3b363 | 2 | 2 |
| 4 | 0xe3b365 | 0xe3b391 | 2 | 2 |
| 5 | 0xe3b393 | 0xe3b50f | 1 | 0 |
| 6 | 0xe3b302 | 0xe3b302 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `puStack_4` | local | 15 |
| `puStack_c` | local | 15 |
| `pvStack_10` | local | 15 |
| `uStack_14` | local | 15 |
| `uStack_18` | local | 22 |
| `uStack_7` | local | 15 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 4 |
| `unaff_EBP` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bac0, 8) |
| call_arg | callee: (ram, 0xe3bdb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3b2c0["FUN_00e3b2c0"]
    FUN_01024750_caller["FUN_01024750"]
    FUN_01024750_caller --> FUN_00e3b2c0
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_00e3b2c0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_00e3b2c0
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bac0_callee["FUN_00e3bac0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bac0_callee
    FUN_00e3bdb0_callee["FUN_00e3bdb0"]
    FUN_00e3b2c0 -->|"call"| FUN_00e3bdb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024750` | `—` | `0x1024750` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b310` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b341` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b36f` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b39d` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b3c9` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b3f5` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b421` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b44d` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b479` | No | No |  |
| `FUN_00e3bac0` | `—` | `0xe3bac0` | `0xe3b4a5` | No | No |  |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` | `0xe3b4d1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024784` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242155` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423c1` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
