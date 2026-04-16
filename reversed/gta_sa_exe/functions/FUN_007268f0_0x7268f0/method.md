# Function: `FUN_007268f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7268f0` |
| **Signature** | `undefined FUN_007268f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7268f0\n0x7268f8"]
    BB1["Block 1\n0x726900\n0x72690a"]
    BB2["Block 2\n0x72690c\n0x72690c"]
    BB3["Block 3\n0x726911\n0x72691b"]
    BB4["Block 4\n0x72691d\n0x72691d"]
    BB5["Block 5\n0x726922\n0x72692c"]
    BB6["Block 6\n0x72692e\n0x7269dd"]
    BB7["Block 7\n0x7269e2\n0x7269ec"]
    BB8["Block 8\n0x7269ee\n0x726a3b"]
    BB9["Block 9\n0x726a3d\n0x726a4b"]
    BB10["Block 10\n0x726a50\n0x726a5c"]
    BB11["Block 11\n0x726a5e\n0x726a67"]
    BB12["Block 12\n0x726a6d\n0x726a74"]
    BB13["Block 13\n0x726a76\n0x726a7f"]
    BB14["Block 14\n0x726a85\n0x726a92"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7268f0 | 0x7268f8 | 0 | 1 |
| 1 | 0x726900 | 0x72690a | 2 | 2 |
| 2 | 0x72690c | 0x72690c | 1 | 1 |
| 3 | 0x726911 | 0x72691b | 2 | 2 |
| 4 | 0x72691d | 0x72691d | 1 | 1 |
| 5 | 0x726922 | 0x72692c | 2 | 2 |
| 6 | 0x72692e | 0x7269dd | 1 | 1 |
| 7 | 0x7269e2 | 0x7269ec | 2 | 2 |
| 8 | 0x7269ee | 0x726a3b | 1 | 2 |
| 9 | 0x726a3d | 0x726a4b | 1 | 1 |
| 10 | 0x726a50 | 0x726a5c | 2 | 2 |
| 11 | 0x726a5e | 0x726a67 | 1 | 1 |
| 12 | 0x726a6d | 0x726a74 | 2 | 2 |
| 13 | 0x726a76 | 0x726a7f | 1 | 1 |
| 14 | 0x726a85 | 0x726a92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 9 |
| `puVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x724e40, 8) |
| call_arg | callee: (ram, 0x722880, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007268f0["FUN_007268f0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_007268f0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_007268f0
    FUN_00724e40_callee["FUN_00724e40"]
    FUN_007268f0 -->|"call"| FUN_00724e40_callee
    FUN_00722880_callee["FUN_00722880"]
    FUN_007268f0 -->|"call"| FUN_00722880_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_007268f0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_007268f0 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_007268f0 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_007268f0 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_007268f0 -->|"call"| FUN_007316b0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007268f0 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007268f0 -->|"call"| FUN_007fb020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00724e40` | `—` | `0x724e40` | `0x7269fa` | No | No |  |
| `FUN_00722880` | `—` | `0x722880` | `0x7269ff` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x726a1c` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x726a26` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x726a2c` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x726a43` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x726a50` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x726a5f` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x726a77` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be21` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba3a1` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
