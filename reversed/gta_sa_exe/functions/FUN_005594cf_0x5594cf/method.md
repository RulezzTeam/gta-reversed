# Function: `FUN_005594cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5594cf` |
| **Signature** | `undefined FUN_005594cf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5594cf\n0x55950e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5594cf | 0x55950e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x718660, 8) |
| call_arg | callee: (ram, 0x719240, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005594cf["FUN_005594cf"]
    FUN_00401711_caller["FUN_00401711"]
    FUN_00401711_caller --> FUN_005594cf
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005594cf -->|"call"| FUN_00821bb5_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005594cf -->|"call"| FUN_006a0050_callee
    FUN_00718660_callee["FUN_00718660"]
    FUN_005594cf -->|"call"| FUN_00718660_callee
    FUN_00719240_callee["FUN_00719240"]
    FUN_005594cf -->|"call"| FUN_00719240_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_005594cf -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401711` | `—` | `0x401711` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5594cf` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5594dd` | No | No |  |
| `FUN_00718660` | `—` | `0x718660` | `0x5594e8` | No | No |  |
| `FUN_00719240` | `—` | `0x719240` | `0x5594f2` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x559501` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401724` | FUN_00401711 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x821bb5` | FUN_00821bb5 | FUN_005594cf | — | UNCONDITIONAL_CALL | No | Yes |
