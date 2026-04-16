# Function: `__chkstk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cb30` |
| **Signature** | `undefined __chkstk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `alloca_probe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __chkstk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x115cb30\n0x115cb35"]
    BB1["Block 1\n0x115cb45\n0x115cb46"]
    BB2["Block 2\n0x115cb4a\n0x115cb5c"]
    BB3["Block 3\n0x115cb5e\n0x115cb6c"]
    BB4["Block 4\n0x115cb37\n0x115cb44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cb30 | 0x115cb35 | 0 | 2 |
| 1 | 0x115cb45 | 0x115cb46 | 1 | 1 |
| 2 | 0x115cb4a | 0x115cb5c | 2 | 2 |
| 3 | 0x115cb5e | 0x115cb6c | 1 | 0 |
| 4 | 0x115cb37 | 0x115cb44 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __chkstk["__chkstk"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> __chkstk
    FUN_010964f0_caller["FUN_010964f0"]
    FUN_010964f0_caller --> __chkstk
    FUN_01153b90_caller["FUN_01153b90"]
    FUN_01153b90_caller --> __chkstk
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> __chkstk
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> __chkstk
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> __chkstk
    FUN_01134cb0_caller["FUN_01134cb0"]
    FUN_01134cb0_caller --> __chkstk
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> __chkstk
    FUN_01157740_caller["FUN_01157740"]
    FUN_01157740_caller --> __chkstk
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> __chkstk
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> __chkstk
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> __chkstk
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> __chkstk
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> __chkstk
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> __chkstk
    __strlwr_caller["__strlwr"]
    __strlwr_caller --> __chkstk
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> __chkstk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_010964f0` | `—` | `0x10964f0` |
| `FUN_01153b90` | `—` | `0x1153b90` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_01134cb0` | `—` | `0x1134cb0` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_01157740` | `—` | `0x1157740` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_010887d0` | `—` | `0x10887d0` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_01137710` | `—` | `0x1137710` |
| `__strlwr` | `—` | `0x115d1af` |
| `FUN_01137b00` | `—` | `0x1137b00` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01088970` | `—` | `0x1088970` |
| `FUN_01136a90` | `—` | `0x1136a90` |
| `__chsize` | `—` | `0x1165bfd` |
| `FUN_01097f90` | `—` | `0x1097f90` |
| `FUN_011594a0` | `—` | `0x11594a0` |
| `FUN_01159bf0` | `—` | `0x1159bf0` |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_01021220` | `—` | `0x1021220` |
| `__NMSG_WRITE` | `—` | `0x115fd84` |
| `FUN_01088250` | `—` | `0x1088250` |
| `__input` | `—` | `0x12ac1ed` |
| `FUN_0115a0c0` | `—` | `0x115a0c0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_01137070` | `—` | `0x1137070` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_0116a320` | `—` | `0x116a320` |
| `FUN_01096660` | `—` | `0x1096660` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01136820` | `—` | `0x1136820` |
| `FUN_01157f00` | `—` | `0x1157f00` |
| `FUN_00d582f0` | `—` | `0xd582f0` |
| `___security_error_handler` | `—` | `0x116310b` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_011567f0` | `—` | `0x11567f0` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `__resetstkoflw` | `—` | `0x1161914` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_012a5410` | `—` | `0x12a5410` |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134cb8` | FUN_01134cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160777` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160845` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160973` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11631f6` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163890` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163a62` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165c05` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56ba8` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57358` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57b08` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd582f8` | FUN_00d582f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021228` | FUN_01021220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168fcd` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169c98` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a328` | FUN_0116a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022818` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023828` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c86d` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d7e8` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107df48` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e73d` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d222` | __strlwr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108826d` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108848d` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108859d` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10887ed` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088978` | FUN_01088970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135e78` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1098048` | FUN_01097f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096add` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109650d` | FUN_010964f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096668` | FUN_01096660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133778` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136828` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136a98` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137078` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11371b8` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140b7d` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137718` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b08` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a542d` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153b98` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115404d` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154228` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115680d` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11594ab` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159bfb` | FUN_01159bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115a0c5` | FUN_0115a0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157f0b` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157745` | FUN_01157740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115fe72` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161920` | __resetstkoflw | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d286d` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2bcd` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d34ed` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a63fd` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac87b` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad775` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad80f` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
