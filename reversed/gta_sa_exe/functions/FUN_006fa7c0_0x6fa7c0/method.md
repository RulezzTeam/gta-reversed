# Function: `FUN_006fa7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa7c0` |
| **Signature** | `undefined FUN_006fa7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa7c0\n0x6fa7c8"]
    BB1["Block 1\n0x6fa7d0\n0x6fa7d8"]
    BB2["Block 2\n0x6fa7e2\n0x6fa7fc"]
    BB3["Block 3\n0x6fa800\n0x6fa80b"]
    BB4["Block 4\n0x6fa80d\n0x6fa839"]
    BB5["Block 5\n0x6fa7da\n0x6fa7de"]
    BB6["Block 6\n0x6fa7e0\n0x6fa7e1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa7c0 | 0x6fa7c8 | 0 | 1 |
| 1 | 0x6fa7d0 | 0x6fa7d8 | 2 | 2 |
| 2 | 0x6fa7e2 | 0x6fa7fc | 1 | 1 |
| 3 | 0x6fa800 | 0x6fa80b | 2 | 2 |
| 4 | 0x6fa80d | 0x6fa839 | 1 | 0 |
| 5 | 0x6fa7da | 0x6fa7de | 1 | 2 |
| 6 | 0x6fa7e0 | 0x6fa7e1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6f9eb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa7c0["FUN_006fa7c0"]
    FUN_006f9eb0_callee["FUN_006f9eb0"]
    FUN_006fa7c0 -->|"call"| FUN_006f9eb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f9eb0` | `—` | `0x6f9eb0` | `0x6fa81f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491ad9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
