# Function: `FUN_01157940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157940` |
| **Signature** | `undefined FUN_01157940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1157940\n0x1157948"]
    BB1["Block 1\n0x115794a\n0x1157950"]
    BB2["Block 2\n0x1157959\n0x115799a"]
    BB3["Block 3\n0x11579a0\n0x11579b8"]
    BB4["Block 4\n0x11579ba\n0x11579be"]
    BB5["Block 5\n0x11579e0\n0x11579e8"]
    BB6["Block 6\n0x11579c0\n0x11579df"]
    BB7["Block 7\n0x1157952\n0x1157958"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157940 | 0x1157948 | 0 | 2 |
| 1 | 0x115794a | 0x1157950 | 1 | 2 |
| 2 | 0x1157959 | 0x115799a | 2 | 1 |
| 3 | 0x11579a0 | 0x11579b8 | 2 | 2 |
| 4 | 0x11579ba | 0x11579be | 1 | 2 |
| 5 | 0x11579e0 | 0x11579e8 | 1 | 0 |
| 6 | 0x11579c0 | 0x11579df | 1 | 0 |
| 7 | 0x1157952 | 0x1157958 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_4c` | local | 4 |
| `bStack_47` | local | 2 |
| `bStack_48` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar3` | local | 3 |
| `uVar2` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11570c0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157940["FUN_01157940"]
    FUN_01157d60_caller["FUN_01157d60"]
    FUN_01157d60_caller --> FUN_01157940
    FUN_011570c0_callee["FUN_011570c0"]
    FUN_01157940 -->|"call"| FUN_011570c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157d60` | `—` | `0x1157d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011570c0` | `—` | `0x11570c0` | `0x115798e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157da9` | FUN_01157d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
