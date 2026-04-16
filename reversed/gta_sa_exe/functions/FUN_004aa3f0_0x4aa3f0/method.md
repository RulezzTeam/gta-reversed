# Function: `FUN_004aa3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa3f0` |
| **Signature** | `undefined FUN_004aa3f0(void)` |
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
    BB0["Block 0\n0x4aa3f0\n0x4aa3fd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa3f0 | 0x4aa3fd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aa3f0["FUN_004aa3f0"]
    FUN_00739a40_caller["FUN_00739a40"]
    FUN_00739a40_caller --> FUN_004aa3f0
    FUN_0067ba10_caller["FUN_0067ba10"]
    FUN_0067ba10_caller --> FUN_004aa3f0
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004aa3f0
    FUN_006c4340_caller["FUN_006c4340"]
    FUN_006c4340_caller --> FUN_004aa3f0
    FUN_006a3e60_caller["FUN_006a3e60"]
    FUN_006a3e60_caller --> FUN_004aa3f0
    FUN_006b0690_caller["FUN_006b0690"]
    FUN_006b0690_caller --> FUN_004aa3f0
    FUN_00539e50_caller["FUN_00539e50"]
    FUN_00539e50_caller --> FUN_004aa3f0
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_004aa3f0
    FUN_0073b360_caller["FUN_0073b360"]
    FUN_0073b360_caller --> FUN_004aa3f0
    FUN_006a3eb3_caller["FUN_006a3eb3"]
    FUN_006a3eb3_caller --> FUN_004aa3f0
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_004aa3f0
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_004aa3f0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_004aa3f0
    FUN_00539dd0_caller["FUN_00539dd0"]
    FUN_00539dd0_caller --> FUN_004aa3f0
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_004aa3f0
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_004aa3f0
    FUN_0067e6e0_caller["FUN_0067e6e0"]
    FUN_0067e6e0_caller --> FUN_004aa3f0
    FUN_004aa390_callee["FUN_004aa390"]
    FUN_004aa3f0 -->|"call"| FUN_004aa390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739a40` | `—` | `0x739a40` |
| `FUN_0067ba10` | `—` | `0x67ba10` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_006a3e60` | `—` | `0x6a3e60` |
| `FUN_006b0690` | `—` | `0x6b0690` |
| `FUN_00539e50` | `—` | `0x539e50` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0073b360` | `—` | `0x73b360` |
| `FUN_006a3eb3` | `—` | `0x6a3eb3` |
| `FUN_0073db40` | `—` | `0x73db40` |
| `FUN_006a7090` | `—` | `0x6a7090` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_00539dd0` | `—` | `0x539dd0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_0067e6e0` | `—` | `0x67e6e0` |
| `FUN_005393f0` | `—` | `0x5393f0` |
| `FUN_0068aa50` | `—` | `0x68aa50` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006f00f0` | `—` | `0x6f00f0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_00539360` | `—` | `0x539360` |
| `FUN_00738860` | `—` | `0x738860` |
| `FUN_00739860` | `—` | `0x739860` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_00737b80` | `—` | `0x737b80` |
| `FUN_006a61e7` | `—` | `0x6a61e7` |
| `FUN_004a1280` | `—` | `0x4a1280` |
| `FUN_007388f0` | `—` | `0x7388f0` |
| `FUN_00539720` | `—` | `0x539720` |
| `FUN_006d2a80` | `—` | `0x6d2a80` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x4aa3f3` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a12a4` | FUN_004a1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53940c` | FUN_005393f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6214` | FUN_006a61e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6229` | FUN_006a61e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a623e` | FUN_006a61e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53936a` | FUN_00539360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539e00` | FUN_00539dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73db8e` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739a83` | FUN_00739a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dec9` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7df` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7388c9` | FUN_00738860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3ef5` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3f0e` | FUN_006a3eb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b36f` | FUN_0073b360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539751` | FUN_00539720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ba1a` | FUN_0067ba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ba2d` | FUN_0067ba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e68e` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e69d` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689a73` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68aa5a` | FUN_0068aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e6d` | FUN_006a3e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3e86` | FUN_006a3e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a75f4` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbd6d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2bd3` | FUN_006d2a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c438e` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0a5f` | FUN_006b0690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c91ae` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c91fe` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c921a` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9fc8` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca2b6` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca2d1` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2049` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b205e` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0127` | FUN_006f00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0147` | FUN_006f00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737ba8` | FUN_00737b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fa18` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67fa27` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e774` | FUN_0067e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e787` | FUN_0067e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680223` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680232` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b16d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b56a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68abaa` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7074` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c947c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc957` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1eee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494435` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539eb9` | FUN_00539e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73995d` | FUN_00739860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468b90` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738b73` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738ac1` | FUN_007388f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
