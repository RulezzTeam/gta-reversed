# Function: `FUN_006073a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6073a0` |
| **Signature** | `undefined FUN_006073a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6073a0\n0x6073cb"]
    BB1["Block 1\n0x6073cd\n0x6073d7"]
    BB2["Block 2\n0x6073dc\n0x6073ef"]
    BB3["Block 3\n0x6073f1\n0x6073f9"]
    BB4["Block 4\n0x6073fb\n0x607404"]
    BB5["Block 5\n0x607406\n0x607435"]
    BB6["Block 6\n0x607437\n0x607437"]
    BB7["Block 7\n0x607441\n0x60744c"]
    BB8["Block 8\n0x60744e\n0x607456"]
    BB9["Block 9\n0x607458\n0x60745f"]
    BB10["Block 10\n0x607461\n0x607470"]
    BB11["Block 11\n0x607477\n0x607491"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6073a0 | 0x6073cb | 0 | 2 |
| 1 | 0x6073cd | 0x6073d7 | 1 | 1 |
| 2 | 0x6073dc | 0x6073ef | 2 | 2 |
| 3 | 0x6073f1 | 0x6073f9 | 1 | 2 |
| 4 | 0x6073fb | 0x607404 | 1 | 2 |
| 5 | 0x607406 | 0x607435 | 1 | 2 |
| 6 | 0x607437 | 0x607437 | 1 | 1 |
| 7 | 0x607441 | 0x60744c | 5 | 2 |
| 8 | 0x60744e | 0x607456 | 1 | 2 |
| 9 | 0x607458 | 0x60745f | 1 | 2 |
| 10 | 0x607461 | 0x607470 | 1 | 1 |
| 11 | 0x607477 | 0x607491 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d050, 8) |
| call_arg | callee: (ram, 0x605650, 8) |
| call_arg | callee: (ram, 0x602c00, 8) |
| call_arg | callee: (ram, 0x604500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53d070, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006073a0["FUN_006073a0"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_006073a0
    FUN_0053d050_callee["FUN_0053d050"]
    FUN_006073a0 -->|"call"| FUN_0053d050_callee
    FUN_00605650_callee["FUN_00605650"]
    FUN_006073a0 -->|"call"| FUN_00605650_callee
    FUN_00602c00_callee["FUN_00602c00"]
    FUN_006073a0 -->|"call"| FUN_00602c00_callee
    FUN_00604500_callee["FUN_00604500"]
    FUN_006073a0 -->|"call"| FUN_00604500_callee
    FUN_0053d070_callee["FUN_0053d070"]
    FUN_006073a0 -->|"call"| FUN_0053d070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d050` | `—` | `0x53d050` | `0x6073ab` | No | No |  |
| `FUN_00605650` | `—` | `0x605650` | `0x6073b2` | No | No |  |
| `FUN_00602c00` | `—` | `0x602c00` | `0x6073c4` | No | No |  |
| `FUN_00604500` | `—` | `0x604500` | `0x6073d7` | No | No |  |
| `FUN_0053d070` | `—` | `0x53d070` | `0x60748a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e91a4` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
