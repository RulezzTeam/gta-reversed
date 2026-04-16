# Function: `FUN_00635da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635da0` |
| **Signature** | `undefined FUN_00635da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x635da0\n0x635dc0"]
    BB1["Block 1\n0x635e01\n0x635e17"]
    BB2["Block 2\n0x635e19\n0x635e3f"]
    BB3["Block 3\n0x635dc2\n0x635dd8"]
    BB4["Block 4\n0x635e40\n0x635e51"]
    BB5["Block 5\n0x635dda\n0x635e00"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635da0 | 0x635dc0 | 0 | 2 |
| 1 | 0x635e01 | 0x635e17 | 1 | 2 |
| 2 | 0x635e19 | 0x635e3f | 1 | 0 |
| 3 | 0x635dc2 | 0x635dd8 | 1 | 2 |
| 4 | 0x635e40 | 0x635e51 | 2 | 0 |
| 5 | 0x635dda | 0x635e00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62faf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62fa00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00635da0["FUN_00635da0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00635da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062faf0_callee["FUN_0062faf0"]
    FUN_00635da0 -->|"call"| FUN_0062faf0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00635da0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062fa00_callee["FUN_0062fa00"]
    FUN_00635da0 -->|"call"| FUN_0062fa00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x635dc2` | No | No |  |
| `FUN_0062faf0` | `—` | `0x62faf0` | `0x635dec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x635e01` | No | No |  |
| `FUN_0062fa00` | `—` | `0x62fa00` | `0x635e2b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ddc0` | — | — | DATA | No | Yes |
