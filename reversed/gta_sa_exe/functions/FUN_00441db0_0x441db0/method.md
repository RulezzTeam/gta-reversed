# Function: `FUN_00441db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441db0` |
| **Signature** | `undefined FUN_00441db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x441db0\n0x441db5"]
    BB1["Block 1\n0x441dc2\n0x441dc5"]
    BB2["Block 2\n0x441db7\n0x441dc1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441db0 | 0x441db5 | 0 | 2 |
| 1 | 0x441dc2 | 0x441dc5 | 1 | 0 |
| 2 | 0x441db7 | 0x441dc1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00441db0["FUN_00441db0"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00441db0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_00441db0
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00441db0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_00441db0
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00441db0
    FUN_00547b80_caller["FUN_00547b80"]
    FUN_00547b80_caller --> FUN_00441db0
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00441db0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00441db0
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_00441db0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00441db0
    None_callee[""]
    FUN_00441db0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0050eb70` | `—` | `0x50eb70` |
| `FUN_00547b80` | `—` | `0x547b80` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x441dbf` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a88d` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ab34` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a33e` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548270` | FUN_00547b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0ad` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0c0` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0d3` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f0e6` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f11` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510fb1` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51104f` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2638` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6046c4` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5872ea` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5251e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52527d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52531b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64df04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64df1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663ba1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663c3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cada` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cbfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481cc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442741` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458282` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
