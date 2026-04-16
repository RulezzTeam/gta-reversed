# Function: `FUN_006a3a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3a60` |
| **Signature** | `undefined FUN_006a3a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3a60\n0x6a3a70"]
    BB1["Block 1\n0x6a3a76\n0x6a3a7d"]
    BB2["Block 2\n0x6a3a83\n0x6a3a90"]
    BB3["Block 3\n0x6a3a96\n0x6a3aaa"]
    BB4["Block 4\n0x6a3ab0\n0x6a3ac1"]
    BB5["Block 5\n0x6a3ac7\n0x6a3ad8"]
    BB6["Block 6\n0x6a3ade\n0x6a3aef"]
    BB7["Block 7\n0x6a3af5\n0x6a3b06"]
    BB8["Block 8\n0x6a3b0c\n0x6a3bbe"]
    BB9["Block 9\n0x6a3bc3\n0x6a3bc9"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3a60 | 0x6a3a70 | 0 | 2 |
| 1 | 0x6a3a76 | 0x6a3a7d | 1 | 2 |
| 2 | 0x6a3a83 | 0x6a3a90 | 1 | 2 |
| 3 | 0x6a3a96 | 0x6a3aaa | 1 | 2 |
| 4 | 0x6a3ab0 | 0x6a3ac1 | 1 | 2 |
| 5 | 0x6a3ac7 | 0x6a3ad8 | 1 | 2 |
| 6 | 0x6a3ade | 0x6a3aef | 1 | 2 |
| 7 | 0x6a3af5 | 0x6a3b06 | 1 | 2 |
| 8 | 0x6a3b0c | 0x6a3bbe | 1 | 1 |
| 9 | 0x6a3bc3 | 0x6a3bc9 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 2 |
| `puVar4` | local | 1 |
| `uStack_1c` | local | 6 |
| `uStack_20` | local | 6 |
| `uStack_24` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53ff30, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3a60["FUN_006a3a60"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a3a60
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a3a60 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a3a60 -->|"call"| FUN_00609560_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a3a60 -->|"call"| FUN_00609560_callee
    FUN_0053ff30_callee["FUN_0053ff30"]
    FUN_006a3a60 -->|"call"| FUN_0053ff30_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006a3a60 -->|"call"| FUN_0040fe90_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006a3a60 -->|"call"| FUN_005429f0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006a3a60 -->|"call"| FUN_0040fe90_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006a3a60 -->|"call"| FUN_0040fe90_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006a3a60 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a3a76` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a3a89` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a3a9c` | No | No |  |
| `FUN_0053ff30` | `—` | `0x53ff30` | `0x6a3aa3` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a3b3e` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a3b57` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a3b6d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a3b90` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6a3bbe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1fff` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
