# Function: `FUN_00f73370`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf73370` |
| **Signature** | `undefined FUN_00f73370(void)` |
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
    BB0["Block 0\n0xf73370\n0xf73370"]
    BB1["Block 1\n0xf73376\n0xf7340f"]
    BB2["Block 2\n0xf73411\n0xf73423"]
    BB3["Block 3\n0xf73426\n0xf7343e"]
    BB4["Block 4\n0xf7350d\n0xf7352f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf73370 | 0xf73370 | 0 | 2 |
| 1 | 0xf73376 | 0xf7340f | 1 | 1 |
| 2 | 0xf73411 | 0xf73423 | 2 | 2 |
| 3 | 0xf73426 | 0xf7343e | 1 | 0 |
| 4 | 0xf7350d | 0xf7352f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_PF` | local | 1 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `pcVar1` | local | 1 |
| `sVar5` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf733a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17478c70, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0xf73538, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f73370["FUN_00f73370"]
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> FUN_00f73370
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00f73370
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_00f73370
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73370 -->|"call"| None_callee
    FUN_00f73538_callee["FUN_00f73538"]
    FUN_00f73370 -->|"call"| FUN_00f73538_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf733a0` | `—` | `0xf733a0` | `0xf73393` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf733b4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf733b4` | No | No |  |
| `0x17478c70` | `—` | `0x17478c70` | `0xf733ce` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf73433` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf73433` | No | No |  |
| `FUN_00f73538` | `—` | `0xf73538` | `0xf7352a` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102134b` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021756` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d35af` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf7340b` | FUN_00f73370 | — | DATA | No | Yes |
| `0xf73415` | FUN_00f73370 | — | READ | No | Yes |
| `0xf73400` | FUN_00f73370 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xf7350d` | FUN_00f73370 | FUN_00f73370 | — | CONDITIONAL_JUMP | No | Yes |
