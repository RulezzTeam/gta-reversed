# Function: `FUN_0067faf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67faf0` |
| **Signature** | `undefined FUN_0067faf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x67faf0\n0x67fb16"]
    BB1["Block 1\n0x67fb1c\n0x67fb23"]
    BB2["Block 2\n0x67fb25\n0x67fb2f"]
    BB3["Block 3\n0x67fbd8\n0x67fbdd"]
    BB4["Block 4\n0x67fbdf\n0x67fbe1"]
    BB5["Block 5\n0x67fbe3\n0x67fbe6"]
    BB6["Block 6\n0x67fbeb\n0x67fbee"]
    BB7["Block 7\n0x67fb35\n0x67fb51"]
    BB8["Block 8\n0x67fbca\n0x67fbd5"]
    BB9["Block 9\n0x67fb53\n0x67fb5e"]
    BB10["Block 10\n0x67fb64\n0x67fb6d"]
    BB11["Block 11\n0x67fb73\n0x67fb7a"]
    BB12["Block 12\n0x67fb7c\n0x67fb83"]
    BB13["Block 13\n0x67fb85\n0x67fb8e"]
    BB14["Block 14\n0x67fb90\n0x67fb9f"]
    BB15["Block 15\n0x67fbf3\n0x67fbf7"]
    BB16["Block 16\n0x67fba1\n0x67fbc7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67faf0 | 0x67fb16 | 0 | 2 |
| 1 | 0x67fb1c | 0x67fb23 | 1 | 2 |
| 2 | 0x67fb25 | 0x67fb2f | 1 | 2 |
| 3 | 0x67fbd8 | 0x67fbdd | 2 | 2 |
| 4 | 0x67fbdf | 0x67fbe1 | 1 | 2 |
| 5 | 0x67fbe3 | 0x67fbe6 | 1 | 1 |
| 6 | 0x67fbeb | 0x67fbee | 3 | 1 |
| 7 | 0x67fb35 | 0x67fb51 | 2 | 2 |
| 8 | 0x67fbca | 0x67fbd5 | 1 | 0 |
| 9 | 0x67fb53 | 0x67fb5e | 1 | 2 |
| 10 | 0x67fb64 | 0x67fb6d | 1 | 2 |
| 11 | 0x67fb73 | 0x67fb7a | 1 | 2 |
| 12 | 0x67fb7c | 0x67fb83 | 1 | 2 |
| 13 | 0x67fb85 | 0x67fb8e | 1 | 2 |
| 14 | 0x67fb90 | 0x67fb9f | 1 | 2 |
| 15 | 0x67fbf3 | 0x67fbf7 | 7 | 0 |
| 16 | 0x67fba1 | 0x67fbc7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x67ca40, 8) |
| call_arg | callee: (ram, 0x6784c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067faf0["FUN_0067faf0"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067faf0 -->|"call"| FUN_00821b40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067faf0 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_0067faf0 -->|"call"| FUN_00609560_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_0067faf0 -->|"call"| FUN_00609560_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0067faf0 -->|"call"| FUN_00821b40_callee
    FUN_0067ca40_callee["FUN_0067ca40"]
    FUN_0067faf0 -->|"call"| FUN_0067ca40_callee
    FUN_006784c0_callee["FUN_006784c0"]
    FUN_0067faf0 -->|"call"| FUN_006784c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67fb47` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67fb66` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x67fb87` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x67fb92` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x67fbb3` | No | No |  |
| `FUN_0067ca40` | `—` | `0x67ca40` | `0x67fbe6` | No | No |  |
| `FUN_006784c0` | `—` | `0x6784c0` | `0x67fbee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87044c` | — | — | DATA | No | Yes |
