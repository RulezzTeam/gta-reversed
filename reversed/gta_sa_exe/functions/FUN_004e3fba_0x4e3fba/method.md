# Function: `FUN_004e3fba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3fba` |
| **Signature** | `undefined FUN_004e3fba(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3fba\n0x4e3fbe"]
    BB1["Block 1\n0x4e3fc4\n0x4e3fca"]
    BB2["Block 2\n0x4e3fd0\n0x4e3fdb"]
    BB3["Block 3\n0x4e3fdd\n0x4e3fe9"]
    BB4["Block 4\n0x4e3feb\n0x4e4000"]
    BB5["Block 5\n0x4e4005\n0x4e4017"]
    BB6["Block 6\n0x4e4019\n0x4e4021"]
    BB7["Block 7\n0x4e4023\n0x4e4023"]
    BB8["Block 8\n0x4e4028\n0x4e4028"]
    BB9["Block 9\n0x4e402e\n0x4e4044"]
    BB10["Block 10\n0x4e40b3\n0x4e40bf"]
    BB11["Block 11\n0x4e40ec\n0x4e40ec"]
    BB12["Block 12\n0x4e40c1\n0x4e40ea"]
    BB13["Block 13\n0x4e4046\n0x4e40b1"]
    BB14["Block 14\n0x4e40f1\n0x4e40ff"]
    BB15["Block 15\n0x4e4101\n0x4e4101"]
    BB16["Block 16\n0x4e4107\n0x4e410e"]
    BB17["Block 17\n0x4e410f\n0x4e4111"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3fba | 0x4e3fbe | 0 | 2 |
| 1 | 0x4e3fc4 | 0x4e3fca | 1 | 2 |
| 2 | 0x4e3fd0 | 0x4e3fdb | 1 | 2 |
| 3 | 0x4e3fdd | 0x4e3fe9 | 1 | 2 |
| 4 | 0x4e3feb | 0x4e4000 | 1 | 1 |
| 5 | 0x4e4005 | 0x4e4017 | 3 | 2 |
| 6 | 0x4e4019 | 0x4e4021 | 1 | 2 |
| 7 | 0x4e4023 | 0x4e4023 | 1 | 1 |
| 8 | 0x4e4028 | 0x4e4028 | 2 | 1 |
| 9 | 0x4e402e | 0x4e4044 | 2 | 2 |
| 10 | 0x4e40b3 | 0x4e40bf | 1 | 2 |
| 11 | 0x4e40ec | 0x4e40ec | 1 | 1 |
| 12 | 0x4e40c1 | 0x4e40ea | 1 | 1 |
| 13 | 0x4e4046 | 0x4e40b1 | 1 | 1 |
| 14 | 0x4e40f1 | 0x4e40ff | 3 | 2 |
| 15 | 0x4e4101 | 0x4e4101 | 1 | 1 |
| 16 | 0x4e4107 | 0x4e410e | 2 | 1 |
| 17 | 0x4e410f | 0x4e4111 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_AL` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x691250, 8) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e3350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e3350, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3fba["FUN_004e3fba"]
    FUN_00403773_caller["FUN_00403773"]
    FUN_00403773_caller --> FUN_004e3fba
    FUN_00681810_callee["FUN_00681810"]
    FUN_004e3fba -->|"call"| FUN_00681810_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004e3fba -->|"call"| FUN_00681810_callee
    FUN_00691250_callee["FUN_00691250"]
    FUN_004e3fba -->|"call"| FUN_00691250_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e3fba -->|"call"| FUN_004ef850_callee
    FUN_004e3350_callee["FUN_004e3350"]
    FUN_004e3fba -->|"call"| FUN_004e3350_callee
    FUN_004e3350_callee["FUN_004e3350"]
    FUN_004e3fba -->|"call"| FUN_004e3350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403773` | `—` | `0x403773` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x4e3fe2` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4e3ff9` | No | No |  |
| `FUN_00691250` | `—` | `0x691250` | `0x4e4000` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e4023` | No | No |  |
| `FUN_004e3350` | `—` | `0x4e3350` | `0x4e40c1` | No | No |  |
| `FUN_004e3350` | `—` | `0x4e3350` | `0x4e40ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403779` | FUN_00403773 | — | UNCONDITIONAL_CALL | Yes | Yes |
