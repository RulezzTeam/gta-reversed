# Function: `FUN_00d43d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43d50` |
| **Signature** | `undefined FUN_00d43d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xd43d50\n0xd43da3"]
    BB1["Block 1\n0xd43da7\n0xd43db9"]
    BB2["Block 2\n0xd43dbb\n0xd43ddf"]
    BB3["Block 3\n0xd43de1\n0xd43def"]
    BB4["Block 4\n0xd43df3\n0xd43e01"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd43d50 | 0xd43da3 | 0 | 1 |
| 1 | 0xd43da7 | 0xd43db9 | 2 | 2 |
| 2 | 0xd43dbb | 0xd43ddf | 1 | 2 |
| 3 | 0xd43de1 | 0xd43def | 1 | 0 |
| 4 | 0xd43df3 | 0xd43e01 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `bVar6` | local | 2 |
| `cVar2` | local | 1 |
| `cVar3` | local | 1 |
| `extraout_DL` | local | 1 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pcVar1` | local | 1 |
| `sVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17249607, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d43d50["FUN_00d43d50"]
    FUN_00cbe630_caller["FUN_00cbe630"]
    FUN_00cbe630_caller --> FUN_00d43d50
    FUN_00cc06d0_caller["FUN_00cc06d0"]
    FUN_00cc06d0_caller --> FUN_00d43d50
    None_callee[""]
    FUN_00d43d50 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbe630` | `—` | `0xcbe630` |
| `FUN_00cc06d0` | `—` | `0xcc06d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17249607` | `—` | `0x17249607` | `0xd43d65` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbec7a` | FUN_00cbe630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0730` | FUN_00cc06d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
