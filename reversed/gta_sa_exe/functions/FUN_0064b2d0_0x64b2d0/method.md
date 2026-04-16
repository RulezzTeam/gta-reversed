# Function: `FUN_0064b2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b2d0` |
| **Signature** | `undefined FUN_0064b2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x64b2d0\n0x64b2e7"]
    BB1["Block 1\n0x64b30a\n0x64b30f"]
    BB2["Block 2\n0x64b311\n0x64b311"]
    BB3["Block 3\n0x64b2f5\n0x64b2fa"]
    BB4["Block 4\n0x64b2ee\n0x64b2f3"]
    BB5["Block 5\n0x64b303\n0x64b308"]
    BB6["Block 6\n0x64b2fc\n0x64b301"]
    BB7["Block 7\n0x64b315\n0x64b33c"]
    BB8["Block 8\n0x64b33e\n0x64b342"]
    BB9["Block 9\n0x64b344\n0x64b353"]
    BB10["Block 10\n0x64b355\n0x64b366"]
    BB11["Block 11\n0x64b368\n0x64b368"]
    BB12["Block 12\n0x64b36d\n0x64b397"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b2d0 | 0x64b2e7 | 0 | 6 |
| 1 | 0x64b30a | 0x64b30f | 1 | 1 |
| 2 | 0x64b311 | 0x64b311 | 1 | 1 |
| 3 | 0x64b2f5 | 0x64b2fa | 1 | 1 |
| 4 | 0x64b2ee | 0x64b2f3 | 1 | 1 |
| 5 | 0x64b303 | 0x64b308 | 1 | 1 |
| 6 | 0x64b2fc | 0x64b301 | 1 | 1 |
| 7 | 0x64b315 | 0x64b33c | 6 | 2 |
| 8 | 0x64b33e | 0x64b342 | 1 | 2 |
| 9 | 0x64b344 | 0x64b353 | 1 | 2 |
| 10 | 0x64b355 | 0x64b366 | 1 | 2 |
| 11 | 0x64b368 | 0x64b368 | 2 | 1 |
| 12 | 0x64b36d | 0x64b397 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b2d0["FUN_0064b2d0"]
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064b2d0 -->|"call"| FUN_006e3b00_callee
    None_callee[""]
    FUN_0064b2d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0064b2d0 --->|"indirect"| None_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064b2d0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064b2d0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64b332` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64b34b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64b35e` | Yes | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64b37c` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64b38f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64dba0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
