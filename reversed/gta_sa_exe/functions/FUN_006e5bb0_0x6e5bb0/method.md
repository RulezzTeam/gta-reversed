# Function: `FUN_006e5bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5bb0` |
| **Signature** | `undefined FUN_006e5bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5bb0\n0x6e5be4"]
    BB1["Block 1\n0x6e5bea\n0x6e5c0c"]
    BB2["Block 2\n0x6e5e6e\n0x6e5e77"]
    BB3["Block 3\n0x6e5c12\n0x6e5c32"]
    BB4["Block 4\n0x6e5e6e\n0x6e5e77"]
    BB5["Block 5\n0x6e5c38\n0x6e5c5a"]
    BB6["Block 6\n0x6e5e6e\n0x6e5e77"]
    BB7["Block 7\n0x6e5c60\n0x6e5ca1"]
    BB8["Block 8\n0x6e5d6a\n0x6e5db4"]
    BB9["Block 9\n0x6e5dba\n0x6e5e3e"]
    BB10["Block 10\n0x6e5ca7\n0x6e5cd9"]
    BB11["Block 11\n0x6e5cdf\n0x6e5d65"]
    BB12["Block 12\n0x6e5e40\n0x6e5e53"]
    BB13["Block 13\n0x6e5e55\n0x6e5e59"]
    BB14["Block 14\n0x6e5e5b\n0x6e5e6c"]
    BB15["Block 15\n0x6e5e7c\n0x6e5e85"]
    BB16["Block 16\n0x6e5e6e\n0x6e5e77"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5bb0 | 0x6e5be4 | 0 | 2 |
| 1 | 0x6e5bea | 0x6e5c0c | 1 | 2 |
| 2 | 0x6e5e6e | 0x6e5e77 | 1 | 0 |
| 3 | 0x6e5c12 | 0x6e5c32 | 1 | 2 |
| 4 | 0x6e5e6e | 0x6e5e77 | 1 | 0 |
| 5 | 0x6e5c38 | 0x6e5c5a | 1 | 2 |
| 6 | 0x6e5e6e | 0x6e5e77 | 1 | 0 |
| 7 | 0x6e5c60 | 0x6e5ca1 | 1 | 2 |
| 8 | 0x6e5d6a | 0x6e5db4 | 1 | 2 |
| 9 | 0x6e5dba | 0x6e5e3e | 1 | 1 |
| 10 | 0x6e5ca7 | 0x6e5cd9 | 1 | 2 |
| 11 | 0x6e5cdf | 0x6e5d65 | 1 | 1 |
| 12 | 0x6e5e40 | 0x6e5e53 | 2 | 2 |
| 13 | 0x6e5e55 | 0x6e5e59 | 1 | 2 |
| 14 | 0x6e5e5b | 0x6e5e6c | 2 | 2 |
| 15 | 0x6e5e7c | 0x6e5e85 | 3 | 0 |
| 16 | 0x6e5e6e | 0x6e5e77 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float * |
| parameter | param_4 | float |
| parameter | param_1 | short * |
| parameter | param_7 | float * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5bb0["FUN_006e5bb0"]
    FUN_006e8580_caller["FUN_006e8580"]
    FUN_006e8580_caller --> FUN_006e5bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e8580` | `—` | `0x6e8580` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e870e` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e863a` | FUN_006e8580 | — | UNCONDITIONAL_CALL | Yes | Yes |
