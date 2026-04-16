# Function: `FUN_0101bee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x101bee0` |
| **Signature** | `undefined FUN_0101bee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x101bee0\n0x101bf32"]
    BB1["Block 1\n0x101bf37\n0x101bf48"]
    BB2["Block 2\n0x101bf4a\n0x101bf71"]
    BB3["Block 3\n0x101bf73\n0x101bf81"]
    BB4["Block 4\n0x101bf83\n0x101bfd5"]
    BB5["Block 5\n0x101bfd9\n0x101bfe9"]
    BB6["Block 6\n0x101bfeb\n0x101c005"]
    BB7["Block 7\n0x101c007\n0x101c00e"]
    BB8["Block 8\n0x101c011\n0x101c011"]
    BB9["Block 9\n0x101c00f\n0x101c024"]
    BB10["Block 10\n0x101c026\n0x101c037"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x101bee0 | 0x101bf32 | 0 | 1 |
| 1 | 0x101bf37 | 0x101bf48 | 2 | 2 |
| 2 | 0x101bf4a | 0x101bf71 | 1 | 2 |
| 3 | 0x101bf73 | 0x101bf81 | 1 | 0 |
| 4 | 0x101bf83 | 0x101bfd5 | 1 | 1 |
| 5 | 0x101bfd9 | 0x101bfe9 | 2 | 2 |
| 6 | 0x101bfeb | 0x101c005 | 1 | 2 |
| 7 | 0x101c007 | 0x101c00e | 1 | 2 |
| 8 | 0x101c011 | 0x101c011 | 1 | 0 |
| 9 | 0x101c00f | 0x101c024 | 1 | 1 |
| 10 | 0x101c026 | 0x101c037 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 2 |
| `bVar9` | local | 3 |
| `cVar7` | local | 2 |
| `extraout_CL` | local | 1 |
| `iVar2` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 5 |
| `in_ID` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pbVar1` | local | 1 |
| `pcVar3` | local | 1 |
| `piVar4` | local | 1 |
| `piVar6` | local | 6 |
| `sVar10` | local | 6 |
| `uVar11` | local | 7 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17521797, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1752183a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0101bee0["FUN_0101bee0"]
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_0101bee0
    None_callee[""]
    FUN_0101bee0 -->|"call"| None_callee
    None_callee[""]
    FUN_0101bee0 -->|"call"| None_callee
    None_callee[""]
    FUN_0101bee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0101bee0 -->|"call"| None_callee
    None_callee[""]
    FUN_0101bee0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01016210` | `—` | `0x1016210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17521797` | `—` | `0x17521797` | `0x101bef5` | No | No |  |
| `0x1752183a` | `—` | `0x1752183a` | `0x101bf98` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x101c00f` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x101c011` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x101c011` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10163cd` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
