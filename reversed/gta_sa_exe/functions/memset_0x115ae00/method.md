# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ae00` |
| **Signature** | `void * _memset(void * _Dst, int _Val, size_t _Size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _memset

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Val | int | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x115ae00\n0x115ae0a"]
    BB1["Block 1\n0x115ae5b\n0x115ae5f"]
    BB2["Block 2\n0x115ae0c\n0x115ae18"]
    BB3["Block 3\n0x115ae1a\n0x115ae1f"]
    BB4["Block 4\n0x115ae21\n0x115ae21"]
    BB5["Block 5\n0x115ae23\n0x115ae2b"]
    BB6["Block 6\n0x115ae2d\n0x115ae43"]
    BB7["Block 7\n0x115ae45\n0x115ae45"]
    BB8["Block 8\n0x115ae45\n0x115ae45"]
    BB9["Block 9\n0x115ae47\n0x115ae49"]
    BB10["Block 10\n0x115ae55\n0x115ae5a"]
    BB11["Block 11\n0x115ae4b\n0x115ae53"]
    BB12["Block 12\n0x115ae55\n0x115ae5a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ae00 | 0x115ae0a | 0 | 2 |
| 1 | 0x115ae5b | 0x115ae5f | 1 | 0 |
| 2 | 0x115ae0c | 0x115ae18 | 1 | 2 |
| 3 | 0x115ae1a | 0x115ae1f | 1 | 2 |
| 4 | 0x115ae21 | 0x115ae21 | 1 | 1 |
| 5 | 0x115ae23 | 0x115ae2b | 2 | 2 |
| 6 | 0x115ae2d | 0x115ae43 | 2 | 2 |
| 7 | 0x115ae45 | 0x115ae45 | 2 | 2 |
| 8 | 0x115ae45 | 0x115ae45 | 1 | 1 |
| 9 | 0x115ae47 | 0x115ae49 | 1 | 2 |
| 10 | 0x115ae55 | 0x115ae5a | 1 | 0 |
| 11 | 0x115ae4b | 0x115ae53 | 4 | 2 |
| 12 | 0x115ae55 | 0x115ae5a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 4 |
| `_Val` | param | 1 |
| `puVar4` | local | 9 |
| `sVar3` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Val | int |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _memset["_memset"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> _memset
    FUN_01153b90_caller["FUN_01153b90"]
    FUN_01153b90_caller --> _memset
    FUN_01093600_caller["FUN_01093600"]
    FUN_01093600_caller --> _memset
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> _memset
    FUN_012a3720_caller["FUN_012a3720"]
    FUN_012a3720_caller --> _memset
    FUN_012a37b0_caller["FUN_012a37b0"]
    FUN_012a37b0_caller --> _memset
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> _memset
    FUN_01134cb0_caller["FUN_01134cb0"]
    FUN_01134cb0_caller --> _memset
    __cftof_caller["__cftof"]
    __cftof_caller --> _memset
    FUN_012a6280_caller["FUN_012a6280"]
    FUN_012a6280_caller --> _memset
    FUN_01096900_caller["FUN_01096900"]
    FUN_01096900_caller --> _memset
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> _memset
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> _memset
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> _memset
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> _memset
    FUN_011d2da0_caller["FUN_011d2da0"]
    FUN_011d2da0_caller --> _memset
    FUN_00cc2f10_caller["FUN_00cc2f10"]
    FUN_00cc2f10_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01153b90` | `—` | `0x1153b90` |
| `FUN_01093600` | `—` | `0x1093600` |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_012a3720` | `—` | `0x12a3720` |
| `FUN_012a37b0` | `—` | `0x12a37b0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_01134cb0` | `—` | `0x1134cb0` |
| `__cftof` | `—` | `0x11616c1` |
| `FUN_012a6280` | `—` | `0x12a6280` |
| `FUN_01096900` | `—` | `0x1096900` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_011d2da0` | `—` | `0x11d2da0` |
| `FUN_00cc2f10` | `—` | `0xcc2f10` |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_00cc3940` | `—` | `0xcc3940` |
| `FUN_012a4740` | `—` | `0x12a4740` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_010896e0` | `—` | `0x10896e0` |
| `FUN_01097020` | `—` | `0x1097020` |
| `FUN_01137b00` | `—` | `0x1137b00` |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_01093d70` | `—` | `0x1093d70` |
| `FUN_01168630` | `—` | `0x1168630` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_00cc3df0` | `—` | `0xcc3df0` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_01136990` | `—` | `0x1136990` |
| `FUN_01136a90` | `—` | `0x1136a90` |
| `__chsize` | `—` | `0x1165bfd` |
| `FUN_00cbfe00` | `—` | `0xcbfe00` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |
| `FUN_01167330` | `—` | `0x1167330` |
| `FUN_01089df0` | `—` | `0x1089df0` |
| `FUN_01095dc0` | `—` | `0x1095dc0` |
| `FUN_01153fa0` | `—` | `0x1153fa0` |
| `FUN_010935b0` | `—` | `0x10935b0` |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01135c50` | `—` | `0x1135c50` |
| `__input` | `—` | `0x12ac1ed` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01093f80` | `—` | `0x1093f80` |
| `FUN_010943e0` | `—` | `0x10943e0` |
| `FUN_01156750` | `—` | `0x1156750` |
| `FUN_01089030` | `—` | `0x1089030` |
| `FUN_01095350` | `—` | `0x1095350` |
| `_calloc` | `—` | `0x115d489` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `___convertcp` | `—` | `0x11637df` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `FUN_012a46e0` | `—` | `0x12a46e0` |
| `FUN_011d21c0` | `—` | `0x11d21c0` |
| `FUN_01135550` | `—` | `0x1135550` |
| `FUN_010893b0` | `—` | `0x10893b0` |
| `FUN_01089790` | `—` | `0x1089790` |
| `FUN_0114d2c0` | `—` | `0x114d2c0` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01093860` | `—` | `0x1093860` |
| `FUN_011331d0` | `—` | `0x11331d0` |
| `FUN_0108b590` | `—` | `0x108b590` |
| `FUN_010932f0` | `—` | `0x10932f0` |
| `FUN_01093500` | `—` | `0x1093500` |
| `FUN_01169c90` | `—` | `0x1169c90` |
| `FUN_01135630` | `—` | `0x1135630` |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_01095130` | `—` | `0x1095130` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_01095bf0` | `—` | `0x1095bf0` |
| `FUN_01089e80` | `—` | `0x1089e80` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_01095730` | `—` | `0x1095730` |
| `FUN_012a35c0` | `—` | `0x12a35c0` |

## Reference Graph

**Incoming:** 144 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3e07` | FUN_00cc3df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137d84` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137dae` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137e8e` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137e9e` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138302` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138510` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134cfc` | FUN_01134cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160983` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11609b9` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11638a3` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d4f6` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163a73` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165c88` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbff82` | FUN_00cbfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc302b` | FUN_00cc2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc3984` | FUN_00cc3940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116737c` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11673a2` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11673b9` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1167406` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd568bc` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd568d2` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56a4c` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b5ea` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b5fa` | FUN_0108b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56c18` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57159` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5716f` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd572ea` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd573c8` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57909` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5791f` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57a9a` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57b76` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd580bb` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd580d1` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5824c` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1015fa8` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10162f8` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093357` | FUN_010932f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109339a` | FUN_010932f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e01` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169e23` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4774` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021bb1` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021bc7` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021c0b` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021fa7` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021fbd` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022001` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022daf` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022dc5` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022f49` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a46f0` | FUN_012a46e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023d9c` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023db2` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023f36` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c321` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c337` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c37b` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c717` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c72d` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c771` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107cded` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce12` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168658` | FUN_01168630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d271` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d287` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d2cb` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d667` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d67d` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d6c1` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dd4c` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dd62` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dedd` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e4ef` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e505` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e68f` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135565` | FUN_01135550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089044` | FUN_01089030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10893ce` | FUN_010893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089722` | FUN_010896e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089850` | FUN_01089790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089863` | FUN_01089790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d326` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d379` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d38b` | FUN_0114d2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d98f` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d9a5` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114db1a` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153fdb` | FUN_01153fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135dcf` | FUN_01135c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089e24` | FUN_01089df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089f17` | FUN_01089e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109350e` | FUN_01093500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10935be` | FUN_010935b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109363d` | FUN_01093600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093894` | FUN_01093860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093d89` | FUN_01093d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093f91` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093fa1` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093fb1` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093fc1` | FUN_01093f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1094407` | FUN_010943e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095148` | FUN_01095130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095405` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10958d4` | FUN_01095730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109694c` | FUN_01096900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109709c` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095c26` | FUN_01095bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095e0f` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095e5c` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f23` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f33` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095f43` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113327c` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11337d5` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11337eb` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135647` | FUN_01135630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113565a` | FUN_01135630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11369a7` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136f9f` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140ccf` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140df1` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113772f` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b2a` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1153c9f` | FUN_01153b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156762` | FUN_01156750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116178f` | __cftof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d21e0` | FUN_011d21c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d23c7` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d23da` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d28d1` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2dc0` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2eb2` | FUN_011d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d331d` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3333` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3649` | FUN_012a35c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a62b1` | FUN_012a6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9fa4` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a373f` | FUN_012a3720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a37cf` | FUN_012a37b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac8d7` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
