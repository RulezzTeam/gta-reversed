# Function: `FUN_01457e0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1457e0c` |
| **Signature** | `undefined FUN_01457e0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1457e0c\n0x1457e54"]
    BB1["Block 1\n0x1457e5a\n0x1457e5a"]
    BB2["Block 2\n0x1457e64\n0x1457eab"]
    BB3["Block 3\n0x1457ead\n0x1457f48"]
    BB4["Block 4\n0x1457eb2\n0x1457edc"]
    BB5["Block 5\n0x1457ede\n0x1457ee4"]
    BB6["Block 6\n0x1457ee8\n0x1457f3e"]
    BB7["Block 7\n0x1457f4e\n0x1457f51"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1457e0c | 0x1457e54 | 0 | 2 |
| 1 | 0x1457e5a | 0x1457e5a | 1 | 1 |
| 2 | 0x1457e64 | 0x1457eab | 2 | 2 |
| 3 | 0x1457ead | 0x1457f48 | 1 | 1 |
| 4 | 0x1457eb2 | 0x1457edc | 1 | 2 |
| 5 | 0x1457ede | 0x1457ee4 | 1 | 1 |
| 6 | 0x1457ee8 | 0x1457f3e | 2 | 1 |
| 7 | 0x1457f4e | 0x1457f51 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_418` | local | 10 |
| `iVar2` | local | 3 |
| `pcVar3` | local | 1 |
| `uStack_10` | local | 10 |
| `uStack_41c` | local | 8 |
| `uStack_420` | local | 8 |
| `uStack_8` | local | 11 |
| `uStack_c` | local | 12 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (const, 0x448a61eb, 4) |
| call_arg | callee: (ram, 0x146865a, 8) |
| call_arg | callee: (ram, 0x1467e9c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146382c, 8) |
| call_arg | callee: (ram, 0x1457d9c, 8) |
| call_arg | callee: (ram, 0x145a56c, 8) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01457e0c["FUN_01457e0c"]
    FUN_01458c3c_caller["FUN_01458c3c"]
    FUN_01458c3c_caller --> FUN_01457e0c
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01457e0c -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_01457e0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01457e0c --->|"indirect"| None_callee
    __strlwr_callee["__strlwr"]
    FUN_01457e0c -->|"call"| __strlwr_callee
    FUN_01467e9c_callee["FUN_01467e9c"]
    FUN_01457e0c -->|"call"| FUN_01467e9c_callee
    FUN_0146382c_callee["FUN_0146382c"]
    FUN_01457e0c -->|"call"| FUN_0146382c_callee
    FUN_01457d9c_callee["FUN_01457d9c"]
    FUN_01457e0c -->|"call"| FUN_01457d9c_callee
    FUN_0145a56c_callee["FUN_0145a56c"]
    FUN_01457e0c -->|"call"| FUN_0145a56c_callee
    None_callee[""]
    FUN_01457e0c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01458c3c` | `—` | `0x1458c3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1457e39` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1457e47` | Yes | No |  |
| `(const, 0x448a61eb, 4)` | `—` | `(const, 0x448a61eb, 4)` | `0x1457ea3` | Yes | No |  |
| `__strlwr` | `—` | `0x146865a` | `0x1457ebe` | No | No |  |
| `FUN_01467e9c` | `—` | `0x1467e9c` | `0x1457ec7` | No | No |  |
| `FUN_0146382c` | `—` | `0x146382c` | `0x1457eef` | No | No |  |
| `FUN_01457d9c` | `—` | `0x1457d9c` | `0x1457f11` | No | No |  |
| `FUN_0145a56c` | `—` | `0x145a56c` | `0x1457f23` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1457f48` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458ccd` | FUN_01458c3c | — | UNCONDITIONAL_CALL | Yes | Yes |
