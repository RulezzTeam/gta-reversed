# Function: `FUN_00632c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632c70` |
| **Signature** | `undefined FUN_00632c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x632c70\n0x632c7f"]
    BB1["Block 1\n0x632c9d\n0x632ca5"]
    BB2["Block 2\n0x632ca7\n0x632cad"]
    BB3["Block 3\n0x632caf\n0x632cb5"]
    BB4["Block 4\n0x632cb7\n0x632cbd"]
    BB5["Block 5\n0x632cbf\n0x632cc1"]
    BB6["Block 6\n0x632cca\n0x632cd7"]
    BB7["Block 7\n0x632cc3\n0x632cc7"]
    BB8["Block 8\n0x632c81\n0x632c84"]
    BB9["Block 9\n0x632c86\n0x632c8c"]
    BB10["Block 10\n0x632c97\n0x632c9a"]
    BB11["Block 11\n0x632c8e\n0x632c94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632c70 | 0x632c7f | 0 | 2 |
| 1 | 0x632c9d | 0x632ca5 | 1 | 2 |
| 2 | 0x632ca7 | 0x632cad | 1 | 2 |
| 3 | 0x632caf | 0x632cb5 | 2 | 1 |
| 4 | 0x632cb7 | 0x632cbd | 2 | 2 |
| 5 | 0x632cbf | 0x632cc1 | 1 | 2 |
| 6 | 0x632cca | 0x632cd7 | 2 | 0 |
| 7 | 0x632cc3 | 0x632cc7 | 1 | 0 |
| 8 | 0x632c81 | 0x632c84 | 1 | 2 |
| 9 | 0x632c86 | 0x632c8c | 1 | 2 |
| 10 | 0x632c97 | 0x632c9a | 2 | 0 |
| 11 | 0x632c8e | 0x632c94 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00632c70["FUN_00632c70"]
    None_callee[""]
    FUN_00632c70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00632c70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632c90` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x632cd2` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6354c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x638a4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
