# Function: `FUN_00d44440`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd44440` |
| **Signature** | `undefined FUN_00d44440(void)` |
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
    BB0["Block 0\n0xd44440\n0xd44496"]
    BB1["Block 1\n0xd44499\n0xd444a7"]
    BB2["Block 2\n0xd444a9\n0xd444cf"]
    BB3["Block 3\n0xd444d1\n0xd444df"]
    BB4["Block 4\n0xd444e1\n0xd444ef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd44440 | 0xd44496 | 0 | 1 |
| 1 | 0xd44499 | 0xd444a7 | 2 | 2 |
| 2 | 0xd444a9 | 0xd444cf | 1 | 2 |
| 3 | 0xd444d1 | 0xd444df | 1 | 0 |
| 4 | 0xd444e1 | 0xd444ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17249cf7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d44440["FUN_00d44440"]
    FUN_01137070_caller["FUN_01137070"]
    FUN_01137070_caller --> FUN_00d44440
    FUN_01021220_caller["FUN_01021220"]
    FUN_01021220_caller --> FUN_00d44440
    FUN_0116a320_caller["FUN_0116a320"]
    FUN_0116a320_caller --> FUN_00d44440
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_00d44440
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_00d44440
    FUN_01136820_caller["FUN_01136820"]
    FUN_01136820_caller --> FUN_00d44440
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> FUN_00d44440
    FUN_01088970_caller["FUN_01088970"]
    FUN_01088970_caller --> FUN_00d44440
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00d44440
    FUN_00d582f0_caller["FUN_00d582f0"]
    FUN_00d582f0_caller --> FUN_00d44440
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> FUN_00d44440
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> FUN_00d44440
    None_callee[""]
    FUN_00d44440 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137070` | `—` | `0x1137070` |
| `FUN_01021220` | `—` | `0x1021220` |
| `FUN_0116a320` | `—` | `0x116a320` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_01136820` | `—` | `0x1136820` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_01088970` | `—` | `0x1088970` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_00d582f0` | `—` | `0xd582f0` |
| `FUN_01137b00` | `—` | `0x1137b00` |
| `FUN_01136a90` | `—` | `0x1136a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17249cf7` | `—` | `0x17249cf7` | `0xd44455` | No | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd58315` | FUN_00d582f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021245` | FUN_01021220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a345` | FUN_0116a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088995` | FUN_01088970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135f42` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135f9a` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135fcb` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113606c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113611e` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11361d0` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136282` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136334` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11363e6` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136498` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113654a` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11365fc` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11366ae` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136760` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113684d` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11368fb` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113694a` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ae5` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136b50` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136b7d` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136bc8` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136c15` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136c59` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136c9d` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136d41` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136daf` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136df3` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136e34` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136e6a` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ed7` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136f1a` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136f5d` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136fc9` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113709c` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11371d3` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137246` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11372ac` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113736c` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137401` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137445` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113748c` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113750c` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137540` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11375b7` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11375fa` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113763d` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137794` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137809` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113783d` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11378b2` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137a30` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137a9d` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b57` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137bcf` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d350b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3534` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
