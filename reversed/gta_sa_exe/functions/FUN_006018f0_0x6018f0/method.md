# Function: `FUN_006018f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6018f0` |
| **Signature** | `undefined FUN_006018f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6018f0\n0x60190f"]
    BB1["Block 1\n0x601911\n0x60191a"]
    BB2["Block 2\n0x60191c\n0x60192b"]
    BB3["Block 3\n0x60192d\n0x60193a"]
    BB4["Block 4\n0x60193c\n0x601945"]
    BB5["Block 5\n0x601947\n0x601951"]
    BB6["Block 6\n0x601953\n0x601955"]
    BB7["Block 7\n0x601957\n0x60195e"]
    BB8["Block 8\n0x601960\n0x60196c"]
    BB9["Block 9\n0x601975\n0x601978"]
    BB10["Block 10\n0x60196e\n0x601973"]
    BB11["Block 11\n0x60197d\n0x60197f"]
    BB12["Block 12\n0x601985\n0x6019a0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6018f0 | 0x60190f | 0 | 2 |
| 1 | 0x601911 | 0x60191a | 1 | 2 |
| 2 | 0x60191c | 0x60192b | 1 | 2 |
| 3 | 0x60192d | 0x60193a | 1 | 2 |
| 4 | 0x60193c | 0x601945 | 1 | 2 |
| 5 | 0x601947 | 0x601951 | 1 | 1 |
| 6 | 0x601953 | 0x601955 | 3 | 2 |
| 7 | 0x601957 | 0x60195e | 2 | 2 |
| 8 | 0x601960 | 0x60196c | 1 | 2 |
| 9 | 0x601975 | 0x601978 | 1 | 1 |
| 10 | 0x60196e | 0x601973 | 1 | 1 |
| 11 | 0x60197d | 0x60197f | 3 | 1 |
| 12 | 0x601985 | 0x6019a0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `cVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d050, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681a00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53d070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006018f0["FUN_006018f0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_006018f0
    FUN_0053d050_callee["FUN_0053d050"]
    FUN_006018f0 -->|"call"| FUN_0053d050_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_006018f0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_006018f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006018f0 --->|"indirect"| None_callee
    FUN_00681a00_callee["FUN_00681a00"]
    FUN_006018f0 -->|"call"| FUN_00681a00_callee
    None_callee[""]
    FUN_006018f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006018f0 --->|"indirect"| None_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_006018f0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_006018f0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_006018f0 -->|"call"| FUN_00532b00_callee
    FUN_0053d070_callee["FUN_0053d070"]
    FUN_006018f0 -->|"call"| FUN_0053d070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d050` | `—` | `0x53d050` | `0x6018fc` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x601906` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601915` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601924` | Yes | No |  |
| `FUN_00681a00` | `—` | `0x681a00` | `0x601931` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601940` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60194e` | Yes | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x60196e` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x601978` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x60197f` | No | No |  |
| `FUN_0053d070` | `—` | `0x53d070` | `0x601998` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568a26` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
