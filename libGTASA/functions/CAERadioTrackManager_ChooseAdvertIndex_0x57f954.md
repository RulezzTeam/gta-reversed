# Function: `ChooseAdvertIndex`

> **Qualified Name:** `CAERadioTrackManager::ChooseAdvertIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f954` |
| **Signature** | `Int32 ChooseAdvertIndex(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x57f954` .. `0x57fcbb` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3061
DWARF DIE: 8e2271
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 ChooseAdvertIndex(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f954
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int32 ChooseAdvertIndex(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* AERadioTrackManager.cpp:3061
   DWARF DIE: 8e2271
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 ChooseAdvertIndex(CAERadioTrackManager * this, Int8 Station) */

Int32 __thiscall CAERadioTrackManager::ChooseAdvertIndex(CAERadioTrackManager *this,Int8 Station)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  Int32 IVar4;
  long lVar5;
  int local_dc;
  
                    /* Unresolved local var: int DuplicateCheckCount@[???]
                       Unresolved local var: Int32 AdvertIndex@[???]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: Int32 i@[???] */
  local_dc = 0;
  do {
    do {
      do {
        IVar4 = CAEAudioUtility::GetRandomNumberInRange(gRadioAdverts[0],gRadioAdverts[1]);
      } while (IVar4 == gnRadioStationRestrictedAdverts[Station][0]);
    } while (((((((((IVar4 == gnRadioStationRestrictedAdverts[Station][1]) ||
                   (IVar4 == gnRadioStationRestrictedAdverts[Station][2])) ||
                  (IVar4 == gnRadioStationRestrictedAdverts[Station][3])) ||
                 ((IVar4 == gnRadioStationRestrictedAdverts[Station][4] ||
                  (IVar4 == gnRadioStationRestrictedAdverts[Station][5])))) ||
                ((IVar4 == gnRadioStationRestrictedAdverts[Station][6] ||
                 ((IVar4 == gnRadioStationRestrictedAdverts[Station][7] ||
                  (IVar4 == gnRadioStationRestrictedAdverts[Station][8])))))) ||
               (IVar4 == gnRadioStationRestrictedAdverts[Station][9])) ||
              ((((IVar4 == gnRadioStationRestrictedAdverts[Station][10] ||
                 (IVar4 == gnRadioStationRestrictedAdverts[Station][0xb])) ||
                (IVar4 == gnRadioStationRestrictedAdverts[Station][0xc])) ||
               (((IVar4 == gnRadioStationRestrictedAdverts[Station][0xd] ||
                 (IVar4 == gnRadioStationRestrictedAdverts[Station][0xe])) ||
                ((IVar4 == gnRadioStationRestrictedAdverts[Station][0xf] ||
                 ((IVar4 == gnRadioStationRestrictedAdverts[Station][0x10] ||
                  (IVar4 == gnRadioStationRestrictedAdverts[Station][0x11])))))))))) ||
             ((IVar4 == gnRadioStationRestrictedAdverts[Station][0x12] ||
              (((IVar4 == gnRadioStationRestrictedAdverts[Station][0x13] ||
                (IVar4 == gnRadioStationRestrictedAdverts[Station][0x14])) ||
               (IVar4 == gnRadioStationRestrictedAdverts[Station][0x15])))))) ||
            (IVar4 == gnRadioStationRestrictedAdverts[Station][0x16]));
    iVar2 = local_dc + 1;
    if (local_dc < 0x28) {
      lVar5 = 0;
      do {
        if (IVar4 == m_nAdvertIndexHistory[Station][lVar5]) {
          bVar3 = false;
          break;
        }
        bVar3 = true;
        bVar1 = lVar5 < 0x27;
        lVar5 = lVar5 + 1;
      } while (bVar1);
    }
    else {
      bVar3 = true;
    }
    local_dc = iVar2;
                    /* Begin: inline bool IsRemovedTrack(int index) */
    if ((((bVar3) && (4 < IVar4 - 0x711U)) &&
        (((4 < IVar4 - 0x6f6U && ((0xd < IVar4 - 0x6daU && (6 < IVar4 - 0x6cdU)))) &&
         (6 < IVar4 - 0x6aaU)))) &&
       (((((0xd < IVar4 - 0x614U && (0xd < IVar4 - 0x515U)) && (5 < IVar4 - 0x480U)) &&
         ((6 < IVar4 - 0x45eU && (6 < IVar4 - 0x3a4U)))) &&
        (((6 < IVar4 - 0x373U && ((6 < IVar4 - 0x350U && (6 < IVar4 - 0x20fU)))) &&
         ((6 < IVar4 - 0x126U && (6 < IVar4 - 0x201U)))))))) {
      return IVar4;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f974` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 24 | `0x57f988` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x57f994` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57f994` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x57f998` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(const, 0x0, 8), (const, 0xcabcf4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x57f9a0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57f9a0` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x57f9a0` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57f9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000323, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x57f9a8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x57f9a8` | **PTRADD** | `(unique, 0x10000333, 8)` | `(unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x57f9a8` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x57f9a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000033b, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x57f9b0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x57f9b0` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x57f9b0` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57f9b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000353, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x57f9b8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57f9b8` | **PTRADD** | `(unique, 0x10000363, 8)` | `(unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57f9b8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57f9b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000036b, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x57f9c0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x57f9c0` | **PTRADD** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x57f9c0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x57f9c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000383, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x57f9c8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x57f9c8` | **PTRADD** | `(unique, 0x10000393, 8)` | `(unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x57f9c8` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57f9c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000039b, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57f9d0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57f9d0` | **PTRADD** | `(unique, 0x100003ab, 8)` | `(unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57f9d0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57f9d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b3, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x57f9d8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x57f9d8` | **PTRADD** | `(unique, 0x100003c3, 8)` | `(unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x57f9d8` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57f9d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003cb, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x57f9e0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57f9e0` | **PTRADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57f9e0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57f9e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e3, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57f9e8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x57f9e8` | **PTRADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x57f9e8` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x57f9e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003fb, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x57f9f0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x57f9f0` | **PTRADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x100001fb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x57f9f0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57f9f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x57f9f8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57f9f8` | **PTRADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x57f9f8` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57f9f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x57fa00` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57fa00` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x57fa00` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x57fa00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000443, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x57fa08` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x57fa08` | **PTRADD** | `(unique, 0x10000453, 8)` | `(unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x57fa08` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x57fa08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045b, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x57fa18` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57fa18` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x57fa18` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x57fa18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x57fa1c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x57fa1c` | **PTRADD** | `(unique, 0x10000483, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x57fa1c` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x57fa1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000048b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x57fa20` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57fa20` | **PTRADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x57fa20` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57fa20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x57fa24` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x57fa24` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x57fa24` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x57fa24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x57fa28` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57fa28` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x57fa28` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x57fa28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x57fa2c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57fa2c` | **PTRADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x57fa2c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57fa2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004eb, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x57fa30` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57fa30` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x57fa30` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x57fa30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x57fa34` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x98458c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57fa34` | **PTRADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x57fa34` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x57fa34` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000051b, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x57fa38` | **BRANCH** | `` | `(ram, 0x57fa8c, 1)` | Unconditional jump to target address |
| 117 | `0x57fa38` | **COPY** | `(unique, 0x100005fb, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 118 | `0x57fa44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x57fa48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 120 | `0x57fa48` | **CBRANCH** | `` | `(ram, 0x57fa74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x57fa4c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x57fa4c` | **COPY** | `(unique, 0x100005eb, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 123 | `0x57fa50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100005eb, 8), (unique, 0x100005f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x57fa54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x57fa54` | **PTRADD** | `(unique, 0x10000303, 8)` | `(unique, 0x1000023b, 8), (register, 0x4040, 8), (const, 0xa0, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x57fa54` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x57fa54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030b, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x57fa58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 129 | `0x57fa5c` | **CBRANCH** | `` | `(ram, 0x57fa7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x57fa64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x57fa68` | **COPY** | `(unique, 0x100000c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x57fa6c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 8), (const, 0x27, 8)` | Signed integer less-than (<) |
| 133 | `0x57fa6c` | **CBRANCH** | `` | `(ram, 0x57fa50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x57fa6c` | **COPY** | `(unique, 0x100005f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x57fa74` | **COPY** | `(unique, 0x100000be, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x57fa78` | **BRANCH** | `` | `(ram, 0x57fa80, 1)` | Unconditional jump to target address |
| 137 | `0x57fa7c` | **COPY** | `(unique, 0x100000bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x57fa80` | **MULTIEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000bf, 1), (unique, 0x100000be, 1), (unique, 0x100000c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x57fa88` | **CBRANCH** | `` | `(ram, 0x57fbec, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 140 | `0x57fa88` | **COPY** | `(unique, 0x1000063b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 141 | `0x57fa8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100005fb, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x57fa8c` | **MULTIEQUAL** | `(ram, 0x982348, 4)` | `(ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x57fa8c` | **MULTIEQUAL** | `(ram, 0x98234c, 4)` | `(ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x57fa90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (ram, 0x982348, 4), (ram, 0x98234c, 4)` | Direct function call |
| 145 | `0x57fa90` | **INDIRECT** | `(ram, 0x982348, 4)` | `(ram, 0x982348, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x57fa90` | **INDIRECT** | `(ram, 0x98234c, 4)` | `(ram, 0x98234c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x57fa94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 148 | `0x57fa94` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x57fa98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 150 | `0x57fa9c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x57faa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 152 | `0x57faa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 153 | `0x57faa8` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x57faac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 155 | `0x57fab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 156 | `0x57fab4` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x57fab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x57fabc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 159 | `0x57fac0` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x57fac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 161 | `0x57fac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 162 | `0x57facc` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x57fad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 164 | `0x57fad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 165 | `0x57fad8` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x57fadc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 167 | `0x57fae0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 168 | `0x57fae4` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x57fae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 170 | `0x57faec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 171 | `0x57faf0` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x57faf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x57faf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 174 | `0x57fafc` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x57fb04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 176 | `0x57fb08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 177 | `0x57fb0c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x57fb14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 179 | `0x57fb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 180 | `0x57fb1c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x57fb24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 182 | `0x57fb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 183 | `0x57fb2c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x57fb34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 185 | `0x57fb38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 186 | `0x57fb3c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x57fb44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 188 | `0x57fb48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 189 | `0x57fb4c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x57fb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 191 | `0x57fb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 192 | `0x57fb5c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x57fb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 194 | `0x57fb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 195 | `0x57fb6c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x57fb74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 197 | `0x57fb78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 198 | `0x57fb7c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x57fb84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 200 | `0x57fb88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 201 | `0x57fb8c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x57fb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 203 | `0x57fb98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 204 | `0x57fb9c` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x57fba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 206 | `0x57fba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 207 | `0x57fbac` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x57fbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 209 | `0x57fbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 210 | `0x57fbbc` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x57fbc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 212 | `0x57fbc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 213 | `0x57fbcc` | **CBRANCH** | `` | `(ram, 0x57fbe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x57fbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 215 | `0x57fbd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 216 | `0x57fbdc` | **CBRANCH** | `` | `(ram, 0x57fa3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x57fbe4` | **INT_SUB** | `(register, 0x4048, 4)` | `(register, 0x4000, 4), (const, 0x711, 4)` | Integer subtraction |
| 218 | `0x57fbec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 219 | `0x57fbf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 220 | `0x57fbf4` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 221 | `0x57fbf8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 222 | `0x57fbfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6da, 4)` | Integer subtraction |
| 223 | `0x57fc00` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 224 | `0x57fc04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 225 | `0x57fc08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 226 | `0x57fc0c` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 227 | `0x57fc10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 228 | `0x57fc14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 229 | `0x57fc18` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 230 | `0x57fc1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 231 | `0x57fc20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x614, 4)` | Integer subtraction |
| 232 | `0x57fc24` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 233 | `0x57fc28` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 234 | `0x57fc2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer subtraction |
| 235 | `0x57fc30` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 236 | `0x57fc34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 237 | `0x57fc38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x480, 4)` | Integer subtraction |
| 238 | `0x57fc3c` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 239 | `0x57fc40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 240 | `0x57fc44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45e, 4)` | Integer subtraction |
| 241 | `0x57fc48` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 242 | `0x57fc4c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 243 | `0x57fc50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 244 | `0x57fc54` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x57fc58` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 246 | `0x57fc5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x373, 4)` | Integer subtraction |
| 247 | `0x57fc60` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 248 | `0x57fc64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 249 | `0x57fc68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x350, 4)` | Integer subtraction |
| 250 | `0x57fc6c` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 251 | `0x57fc70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 252 | `0x57fc74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Integer subtraction |
| 253 | `0x57fc78` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x57fc7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 255 | `0x57fc80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x126, 4)` | Integer subtraction |
| 256 | `0x57fc84` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 257 | `0x57fc88` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 258 | `0x57fc8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer subtraction |
| 259 | `0x57fc90` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 260 | `0x57fc94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 261 | `0x57fc98` | **CBRANCH** | `` | `(ram, 0x57fa8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 262 | `0x57fcb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 263 | `0x57fcb8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 264 | `0x57fcb8` | **COPY** | `(ram, 0x982348, 4)` | `(ram, 0x982348, 4)` | Direct copy/assignment of a value |
| 265 | `0x57fcb8` | **COPY** | `(ram, 0x98234c, 4)` | `(ram, 0x98234c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Station | (register, 0x4008, 1) | ? | — | 1665 | 1688 | 23 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 910 | 911 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 864 | 1707 | 843 |
| local_dc | (unique, 0x100005fb, 4) | ? | — | 1419 | 1691 | 272 |
| local_dc | (unique, 0x1000063b, 4) | ? | — | 1419 | 1707 | 288 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 46 | 1691 | 1645 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 864 | 1419 | 555 |
| bVar3 | (unique, 0x100000bd, 1) | ? | — | 918 | 1474 | 556 |
| bVar3 | (unique, 0x100000be, 1) | ? | — | 1474 | 1475 | 1 |
| bVar3 | (unique, 0x100000bf, 1) | ? | — | 1474 | 1476 | 2 |
| bVar3 | (unique, 0x100000c0, 1) | ? | — | 1474 | 1477 | 3 |
| IVar4 | (register, 0x4000, 4) | ? | — | 260 | 1160 | 900 |
| lVar5 | (unique, 0x100005eb, 8) | ? | — | 1308 | 1689 | 381 |
| lVar5 | (unique, 0x100005f3, 8) | ? | — | 1308 | 1690 | 382 |
| lVar5 | (register, 0x4050, 8) | ? | — | 904 | 1663 | 759 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar4 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x57fa8c | MULTIEQUAL@0x57fa8c, MULTIEQUAL@0x57fa8c, MULTIEQUAL@0x57fa8c, MULTIEQUAL@0x57fa8c, MUL... |
| bVar3 | (unique, 0x100000bd, 1) | 0x57fa80 | CBRANCH@0x57fa88 |
| lVar5 | (register, 0x4050, 8) | 0x57fa50 | PTRADD@0x57fa54, INT_ADD@0x57fa64, INT_SLESS@0x57fa6c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 132

## Decompiler AST

Nodes: 580 | Edges: 579

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f954 | — |
| block_1 | BlockNode | B1 | 0x57fa8c | — |
| block_2 | BlockNode | B2 | 0x57faa0 | — |
| block_3 | BlockNode | B3 | 0x57faac | — |
| block_4 | BlockNode | B4 | 0x57fab8 | — |
| block_5 | BlockNode | B5 | 0x57fac4 | — |
| block_6 | BlockNode | B6 | 0x57fad0 | — |
| block_7 | BlockNode | B7 | 0x57fadc | — |
| block_8 | BlockNode | B8 | 0x57fae8 | — |
| block_9 | BlockNode | B9 | 0x57faf4 | — |
| block_10 | BlockNode | B10 | 0x57fb00 | — |
| block_11 | BlockNode | B11 | 0x57fb10 | — |
| block_12 | BlockNode | B12 | 0x57fb20 | — |
| block_13 | BlockNode | B13 | 0x57fb30 | — |
| block_14 | BlockNode | B14 | 0x57fb40 | — |
| block_15 | BlockNode | B15 | 0x57fb50 | — |
| block_16 | BlockNode | B16 | 0x57fb60 | — |
| block_17 | BlockNode | B17 | 0x57fb70 | — |
| block_18 | BlockNode | B18 | 0x57fb80 | — |
| block_19 | BlockNode | B19 | 0x57fb90 | — |
| block_20 | BlockNode | B20 | 0x57fba0 | — |
| block_21 | BlockNode | B21 | 0x57fbb0 | — |
| block_22 | BlockNode | B22 | 0x57fbc0 | — |
| block_23 | BlockNode | B23 | 0x57fbd0 | — |
| block_24 | BlockNode | B24 | 0x57fa3c | — |
| block_25 | BlockNode | B25 | 0x57fa74 | — |
| block_26 | BlockNode | B26 | 0x57fa4c | — |
| block_27 | BlockNode | B27 | 0x57fa50 | — |
| block_28 | BlockNode | B28 | 0x57fa7c | — |
| block_29 | BlockNode | B29 | 0x57fa60 | — |
| block_30 | BlockNode | B30 | 0x57fa80 | — |
| block_31 | BlockNode | B31 | 0x57fbec | — |
| block_32 | BlockNode | B32 | 0x57fbf8 | — |
| block_33 | BlockNode | B33 | 0x57fc04 | — |
| block_34 | BlockNode | B34 | 0x57fc10 | — |
| block_35 | BlockNode | B35 | 0x57fc1c | — |
| block_36 | BlockNode | B36 | 0x57fc28 | — |
| block_37 | BlockNode | B37 | 0x57fc34 | — |
| block_38 | BlockNode | B38 | 0x57fc40 | — |
| block_39 | BlockNode | B39 | 0x57fc4c | — |
| block_40 | BlockNode | B40 | 0x57fc58 | — |
| block_41 | BlockNode | B41 | 0x57fc64 | — |
| block_42 | BlockNode | B42 | 0x57fc70 | — |
| block_43 | BlockNode | B43 | 0x57fc7c | — |
| block_44 | BlockNode | B44 | 0x57fc88 | — |
| block_45 | BlockNode | B45 | 0x57fc94 | — |
| block_46 | BlockNode | B46 | 0x57fc9c | — |
| stmt_0 | StmtNode | assignment | 0x57f974 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff24, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f988 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f988 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f988 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f988 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f988 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f988 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f988 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57f988 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57f988 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57f988 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57f988 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57f988 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57f988 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f988 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57f988 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57f988 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57f988 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f988 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x57f988 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57f988 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57f988 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57f988 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57f988 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57f988 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57f994 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f994 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d3, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x57f998 | 27 |
| expr_55 | ExprNode | (unique, 0x1000023b, 8) (const, 0x0, 8), (const, 0xcabcf4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57f9a0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57f9a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000015b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x57f9a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57f9a0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000323, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57f9a8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57f9a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000016b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x57f9a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57f9a8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033b, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57f9b0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57f9b0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000017b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x57f9b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57f9b0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000353, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57f9b8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57f9b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000018b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x57f9b8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57f9b8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036b, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57f9c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57f9c0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000019b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x57f9c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57f9c0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000383, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57f9c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57f9c8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100001ab, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x57f9c8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57f9c8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039b, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57f9d0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57f9d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100001bb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x57f9d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57f9d0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b3, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57f9d8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001cb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x57f9d8 | 57 |
| expr_115 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100001cb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x57f9d8 | 58 |
| expr_117 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57f9d8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cb, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57f9e0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001db, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57f9e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100001db, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x57f9e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57f9e0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e3, 8), (const, 0x11, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x57f9e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001eb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57f9e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100001eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x57f9e8 | 66 |
| expr_133 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57f9e8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003fb, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x57f9f0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x57f9f0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100001fb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x57f9f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57f9f0 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8), (const, 0x13, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57f9f8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57f9f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000020b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x57f9f8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57f9f8 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57fa00 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57fa00 | 77 |
| expr_155 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000021b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x57fa00 | 78 |
| expr_157 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x57fa00 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000443, 8), (const, 0x15, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57fa08 | 80 |
| expr_161 | ExprNode | (unique, 0x1000022b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x57fa08 | 81 |
| expr_163 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000022b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x57fa08 | 82 |
| expr_165 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57fa08 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000045b, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57fa18 | 84 |
| expr_169 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57fa18 | 85 |
| expr_171 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x100000db, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x57fa18 | 86 |
| expr_173 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57fa18 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000473, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57fa1c | 88 |
| expr_177 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57fa1c | 89 |
| expr_179 | ExprNode | (unique, 0x10000483, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x57fa1c | 90 |
| expr_181 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x57fa1c | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57fa20 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57fa20 | 93 |
| expr_187 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x100000fb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x57fa20 | 94 |
| expr_189 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57fa20 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a3, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57fa24 | 96 |
| expr_193 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57fa24 | 97 |
| expr_195 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1000010b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x57fa24 | 98 |
| expr_197 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x57fa24 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57fa28 | 100 |
| expr_201 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57fa28 | 101 |
| expr_203 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000011b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x57fa28 | 102 |
| expr_205 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x57fa28 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d3, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57fa2c | 104 |
| expr_209 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57fa2c | 105 |
| expr_211 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x1000012b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x57fa2c | 106 |
| expr_213 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57fa2c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004eb, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57fa30 | 108 |
| expr_217 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57fa30 | 109 |
| expr_219 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x1000013b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x57fa30 | 110 |
| expr_221 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x57fa30 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57fa34 | 112 |
| expr_225 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x98458c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57fa34 | 113 |
| expr_227 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000014b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x57fa34 | 114 |
| expr_229 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x57fa34 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051b, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x57fa38 | 116 |
| expr_233 | ExprNode | None (ram, 0x57fa8c, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57fa38 | 117 |
| expr_235 | ExprNode | (unique, 0x100005fb, 4) (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57fa44 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57fa48 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff24, 4), (const, 0x28, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x57fa48 | 120 |
| expr_241 | ExprNode | None (ram, 0x57fa74, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x57fa4c | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x57fa4c | 122 |
| expr_245 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4050, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x57fa50 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | — | — |
| stmt_248 | StmtNode | load | 0x57fa54 | 124 |
| expr_249 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57fa54 | 125 |
| expr_251 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000023b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x57fa54 | 126 |
| expr_253 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x57fa54 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x57fa58 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x49a00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x57fa5c | 129 |
| expr_259 | ExprNode | None (ram, 0x57fa7c, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x57fa64 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x57fa68 | 131 |
| expr_263 | ExprNode | (unique, 0x100000c0, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x57fa6c | 132 |
| expr_265 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 8), (const, 0x27, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x57fa6c | 133 |
| expr_267 | ExprNode | None (ram, 0x57fa50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x57fa6c | 134 |
| expr_269 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57fa74 | 135 |
| expr_271 | ExprNode | (unique, 0x100000be, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x57fa78 | 136 |
| expr_273 | ExprNode | None (ram, 0x57fa80, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x57fa7c | 137 |
| expr_275 | ExprNode | (unique, 0x100000bf, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x57fa80 | 138 |
| expr_277 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000bf, 1), (unique, 0x100000be, 1), (un... | — | — |
| stmt_278 | StmtNode | branch | 0x57fa88 | 139 |
| expr_279 | ExprNode | None (ram, 0x57fbec, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x57fa88 | 140 |
| expr_281 | ExprNode | (unique, 0x1000063b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57fa8c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff24, 4) (unique, 0x100005fb, 4), (unique, 0x1000063b, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x57fa8c | 142 |
| expr_285 | ExprNode | (ram, 0x982348, 4) (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4)... | — | — |
| stmt_286 | StmtNode | assignment | 0x57fa8c | 143 |
| expr_287 | ExprNode | (ram, 0x98234c, 4) (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4)... | — | — |
| stmt_288 | StmtNode | call | 0x57fa90 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (ram, 0x982348, 4), (ram, 0x98234c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x57fa90 | 145 |
| expr_291 | ExprNode | (ram, 0x982348, 4) (ram, 0x982348, 4), (const, 0x104, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x57fa90 | 146 |
| expr_293 | ExprNode | (ram, 0x98234c, 4) (ram, 0x98234c, 4), (const, 0x104, 4) | — | — |
| stmt_294 | StmtNode | load | 0x57fa94 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005e3, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57fa94 | 148 |
| expr_297 | ExprNode | (unique, 0x100005e3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x57fa98 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x57fa9c | 150 |
| expr_301 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | load | 0x57faa0 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57faa4 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x57faa8 | 153 |
| expr_307 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | load | 0x57faac | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x57fab0 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x57fab4 | 156 |
| expr_313 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x57fab8 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57fabc | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x57fac0 | 159 |
| expr_319 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x57fac4 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x57fac8 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x57facc | 162 |
| expr_325 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x57fad0 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57fad4 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x57fad8 | 165 |
| expr_331 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | load | 0x57fadc | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57fae0 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x57fae4 | 168 |
| expr_337 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x57fae8 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57faec | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x57faf0 | 171 |
| expr_343 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x57faf4 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x57faf8 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x57fafc | 174 |
| expr_349 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x57fb04 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57fb08 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x57fb0c | 177 |
| expr_355 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | load | 0x57fb14 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x57fb18 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x57fb1c | 180 |
| expr_361 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x57fb24 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x57fb28 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x57fb2c | 183 |
| expr_367 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | load | 0x57fb34 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57fb38 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x57fb3c | 186 |
| expr_373 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | load | 0x57fb44 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57fb48 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x57fb4c | 189 |
| expr_379 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | load | 0x57fb54 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x57fb58 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x57fb5c | 192 |
| expr_385 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | load | 0x57fb64 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x57fb68 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x57fb6c | 195 |
| expr_391 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x57fb74 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x57fb78 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x57fb7c | 198 |
| expr_397 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x57fb84 | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x57fb88 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x57fb8c | 201 |
| expr_403 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | load | 0x57fb94 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57fb98 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x57fb9c | 204 |
| expr_409 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | load | 0x57fba4 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57fba8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x57fbac | 207 |
| expr_415 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x57fbb4 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57fbb8 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x57fbbc | 210 |
| expr_421 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | load | 0x57fbc4 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57fbc8 | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x57fbcc | 213 |
| expr_427 | ExprNode | None (ram, 0x57fbe0, 1), (register, 0x108, 1) | — | — |
| stmt_428 | StmtNode | load | 0x57fbd4 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x57fbd8 | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x57fbdc | 216 |
| expr_433 | ExprNode | None (ram, 0x57fa3c, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x57fbe4 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 4), (const, 0x711, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x57fbec | 218 |
| expr_437 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57fbf0 | 219 |
| expr_439 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6f6, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x57fbf4 | 220 |
| expr_441 | ExprNode | None (ram, 0x57fa8c, 1), (register, 0x105, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x57fbf8 | 221 |
| expr_443 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57fbfc | 222 |
| expr_445 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6da, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x57fc00 | 223 |
| expr_447 | ExprNode | None (ram, 0x57fa8c, 1), (register, 0x105, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x57fc04 | 224 |
| expr_449 | ExprNode | (register, 0x105, 1) (const, 0xd, 4), (unique, 0x78c00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57fc08 | 225 |
| expr_451 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x6cd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f974 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 11 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 12 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 13 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 14 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 15 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 16 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 17 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 18 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 19 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 20 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 21 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 22 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 23 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 24 | 0x57f988 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 25 | 0x57f994 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 26 | 0x57f994 | (register, 0x40a0, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 27 | 0x57f998 | (unique, 0x1000023b, 8) = ptrsub((const, 0x0, 8), (const, 0xcabcf4, 8)) | (unique, 0x1000023b, 8) | (const, 0x0, 8), (const, 0xcabcf4, 8) | inferred |
| 28 | 0x57f9a0 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 29 | 0x57f9a0 | (unique, 0x1000031b, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000015b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 30 | 0x57f9a0 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x57f9a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000323, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000323, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 32 | 0x57f9a8 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 33 | 0x57f9a8 | (unique, 0x10000333, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000016b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 34 | 0x57f9a8 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 35 | 0x57f9a8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000033b, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033b, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 36 | 0x57f9b0 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 37 | 0x57f9b0 | (unique, 0x1000034b, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 38 | 0x57f9b0 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x57f9b0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000353, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000353, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 40 | 0x57f9b8 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 41 | 0x57f9b8 | (unique, 0x10000363, 8) = ptradd((unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000018b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 42 | 0x57f9b8 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 43 | 0x57f9b8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000036b, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036b, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 44 | 0x57f9c0 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 45 | 0x57f9c0 | (unique, 0x1000037b, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000019b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 46 | 0x57f9c0 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x57f9c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000383, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000383, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 48 | 0x57f9c8 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 49 | 0x57f9c8 | (unique, 0x10000393, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001ab, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 50 | 0x57f9c8 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 51 | 0x57f9c8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000039b, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039b, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 52 | 0x57f9d0 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 53 | 0x57f9d0 | (unique, 0x100003ab, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 54 | 0x57f9d0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 55 | 0x57f9d0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003b3, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b3, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 56 | 0x57f9d8 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 57 | 0x57f9d8 | (unique, 0x100003c3, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100001cb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 58 | 0x57f9d8 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 59 | 0x57f9d8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003cb, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cb, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 60 | 0x57f9e0 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 61 | 0x57f9e0 | (unique, 0x100003db, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100003db, 8) | (unique, 0x100001db, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 62 | 0x57f9e0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 63 | 0x57f9e0 | (unique, 0x23700, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e3, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 64 | 0x57f9e8 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 65 | 0x57f9e8 | (unique, 0x100003f3, 8) = ptradd((unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 66 | 0x57f9e8 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x57f9e8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003fb, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003fb, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 68 | 0x57f9f0 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 69 | 0x57f9f0 | (unique, 0x1000040b, 8) = ptradd((unique, 0x100001fb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100001fb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 70 | 0x57f9f0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 71 | 0x57f9f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000413, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 72 | 0x57f9f8 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 73 | 0x57f9f8 | (unique, 0x10000423, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000020b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 74 | 0x57f9f8 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 75 | 0x57f9f8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042b, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 76 | 0x57fa00 | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 77 | 0x57fa00 | (unique, 0x1000043b, 8) = ptradd((unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000021b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 78 | 0x57fa00 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 79 | 0x57fa00 | (unique, 0x23700, 8) = ptradd((unique, 0x10000443, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000443, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 80 | 0x57fa08 | (unique, 0x1000022b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000022b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 81 | 0x57fa08 | (unique, 0x10000453, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 82 | 0x57fa08 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 83 | 0x57fa08 | (unique, 0x23700, 8) = ptradd((unique, 0x1000045b, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045b, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 84 | 0x57fa18 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 85 | 0x57fa18 | (unique, 0x1000046b, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000046b, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 86 | 0x57fa18 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x57fa18 | (unique, 0x23700, 8) = ptradd((unique, 0x10000473, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x57fa1c | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 89 | 0x57fa1c | (unique, 0x10000483, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000483, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 90 | 0x57fa1c | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 91 | 0x57fa1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000048b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x57fa20 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 93 | 0x57fa20 | (unique, 0x1000049b, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100000fb, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 94 | 0x57fa20 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x57fa20 | (unique, 0x23700, 8) = ptradd((unique, 0x100004a3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 96 | 0x57fa24 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 97 | 0x57fa24 | (unique, 0x100004b3, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000010b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 98 | 0x57fa24 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 99 | 0x57fa24 | (unique, 0x23700, 8) = ptradd((unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 100 | 0x57fa28 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 101 | 0x57fa28 | (unique, 0x100004cb, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000011b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 102 | 0x57fa28 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 103 | 0x57fa28 | (unique, 0x23700, 8) = ptradd((unique, 0x100004d3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 104 | 0x57fa2c | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 105 | 0x57fa2c | (unique, 0x100004e3, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100004e3, 8) | (unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 106 | 0x57fa2c | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 107 | 0x57fa2c | (unique, 0x23700, 8) = ptradd((unique, 0x100004eb, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004eb, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 108 | 0x57fa30 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 109 | 0x57fa30 | (unique, 0x100004fb, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 110 | 0x57fa30 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 111 | 0x57fa30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 112 | 0x57fa34 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x98458c, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x98458c, 8) | inferred |
| 113 | 0x57fa34 | (unique, 0x10000513, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000014b, 8), (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 114 | 0x57fa34 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 115 | 0x57fa34 | (unique, 0x23700, 8) = ptradd((unique, 0x1000051b, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051b, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x57fa38 | branch((ram, 0x57fa8c, 1)) |  | (ram, 0x57fa8c, 1) | inferred |
| 117 | 0x57fa38 | (unique, 0x100005fb, 4) = copy((stack, 0xffffffffffffff24, 4)) | (unique, 0x100005fb, 4) | (stack, 0xffffffffffffff24, 4) | inferred |
| 118 | 0x57fa44 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff24, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1, 4) | exact |
| 119 | 0x57fa48 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff24, 4), (const, 0x28, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff24, 4), (const, 0x28, 4) | inferred |
| 120 | 0x57fa48 | if ((unique, 0x2800, 1)) goto (ram, 0x57fa74, 1) |  | (ram, 0x57fa74, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x57fa4c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x57fa4c | (unique, 0x100005eb, 8) = copy((register, 0x4050, 8)) | (unique, 0x100005eb, 8) | (register, 0x4050, 8) | inferred |
| 123 | 0x57fa50 | (register, 0x4050, 8) = phi((unique, 0x100005eb, 8), (unique, 0x100005f3, 8)) | (register, 0x4050, 8) | (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | inferred |
| 124 | 0x57fa54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x57fa54 | (unique, 0x10000303, 8) = ptradd((unique, 0x1000023b, 8), (register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000023b, 8), (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 126 | 0x57fa54 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 127 | 0x57fa54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030b, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030b, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 128 | 0x57fa58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x49a00, 4) | inferred |
| 129 | 0x57fa5c | if ((register, 0x108, 1)) goto (ram, 0x57fa7c, 1) |  | (ram, 0x57fa7c, 1), (register, 0x108, 1) | inferred |
| 130 | 0x57fa64 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 131 | 0x57fa68 | (unique, 0x100000c0, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c0, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x57fa6c | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 8), (const, 0x27, 8)) | (unique, 0x2b00, 1) | (register, 0x4050, 8), (const, 0x27, 8) | inferred |
| 133 | 0x57fa6c | if ((unique, 0x2b00, 1)) goto (ram, 0x57fa50, 1) |  | (ram, 0x57fa50, 1), (unique, 0x2b00, 1) | inferred |
| 134 | 0x57fa6c | (unique, 0x100005f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f3, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x57fa74 | (unique, 0x100000be, 1) = copy((const, 0x1, 1)) | (unique, 0x100000be, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x57fa78 | branch((ram, 0x57fa80, 1)) |  | (ram, 0x57fa80, 1) | inferred |
| 137 | 0x57fa7c | (unique, 0x100000bf, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bf, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x57fa80 | (unique, 0x100000bd, 1) = phi((unique, 0x100000bf, 1), (unique, 0x100000be, 1), (unique, 0x100000c0, 1)) | (unique, 0x100000bd, 1) | (unique, 0x100000bf, 1), (unique, 0x100000be, 1), (unique, 0x100000... | inferred |
| 139 | 0x57fa88 | if ((unique, 0x100000bd, 1)) goto (ram, 0x57fbec, 1) |  | (ram, 0x57fbec, 1), (unique, 0x100000bd, 1) | inferred |
| 140 | 0x57fa88 | (unique, 0x1000063b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000063b, 4) | (unique, 0x22f00, 4) | inferred |
| 141 | 0x57fa8c | (stack, 0xffffffffffffff24, 4) = phi((unique, 0x100005fb, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (unique, 0x1000063b, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x100005fb, 4), (unique, 0x1000063b, 4), (unique, 0x100006... | inferred |
| 142 | 0x57fa8c | (ram, 0x982348, 4) = phi((ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4)) | (ram, 0x982348, 4) | (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0x982348, 4), (ram, 0... | inferred |
| 143 | 0x57fa8c | (ram, 0x98234c, 4) = phi((ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4)) | (ram, 0x98234c, 4) | (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0x98234c, 4), (ram, 0... | inferred |
| 144 | 0x57fa90 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((ram, 0x982348, 4), (ram, 0x98234c, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (ram, 0x982348, 4), (ram, 0x98234c, 4) | inferred |
| 145 | 0x57fa90 | (ram, 0x982348, 4) = indirect((ram, 0x982348, 4), (const, 0x104, 4)) | (ram, 0x982348, 4) | (ram, 0x982348, 4), (const, 0x104, 4) | inferred |
| 146 | 0x57fa90 | (ram, 0x98234c, 4) = indirect((ram, 0x98234c, 4), (const, 0x104, 4)) | (ram, 0x98234c, 4) | (ram, 0x98234c, 4), (const, 0x104, 4) | inferred |
| 147 | 0x57fa94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 148 | 0x57fa94 | (unique, 0x100005e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x57fa98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 150 | 0x57fa9c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 151 | 0x57faa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 152 | 0x57faa4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x57faa8 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 154 | 0x57faac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 155 | 0x57fab0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 156 | 0x57fab4 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 157 | 0x57fab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x57fabc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 159 | 0x57fac0 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 160 | 0x57fac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 161 | 0x57fac8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 162 | 0x57facc | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 163 | 0x57fad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 164 | 0x57fad4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 165 | 0x57fad8 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 166 | 0x57fadc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 167 | 0x57fae0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 168 | 0x57fae4 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 169 | 0x57fae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 170 | 0x57faec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 171 | 0x57faf0 | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 172 | 0x57faf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x57faf8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 174 | 0x57fafc | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 175 | 0x57fb04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 176 | 0x57fb08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 177 | 0x57fb0c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 178 | 0x57fb14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 179 | 0x57fb18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 180 | 0x57fb1c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 181 | 0x57fb24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 182 | 0x57fb28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 183 | 0x57fb2c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 184 | 0x57fb34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 185 | 0x57fb38 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x57fb3c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 187 | 0x57fb44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 188 | 0x57fb48 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 189 | 0x57fb4c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 190 | 0x57fb54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 191 | 0x57fb58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 192 | 0x57fb5c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 193 | 0x57fb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 194 | 0x57fb68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 195 | 0x57fb6c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 196 | 0x57fb74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 197 | 0x57fb78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 198 | 0x57fb7c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 199 | 0x57fb84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 200 | 0x57fb88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 201 | 0x57fb8c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 202 | 0x57fb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 203 | 0x57fb98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 204 | 0x57fb9c | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 205 | 0x57fba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 206 | 0x57fba8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 207 | 0x57fbac | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 208 | 0x57fbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 209 | 0x57fbb8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 210 | 0x57fbbc | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 211 | 0x57fbc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 212 | 0x57fbc8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 213 | 0x57fbcc | if ((register, 0x108, 1)) goto (ram, 0x57fbe0, 1) |  | (ram, 0x57fbe0, 1), (register, 0x108, 1) | inferred |
| 214 | 0x57fbd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 215 | 0x57fbd8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 216 | 0x57fbdc | if ((register, 0x108, 1)) goto (ram, 0x57fa3c, 1) |  | (ram, 0x57fa3c, 1), (register, 0x108, 1) | inferred |
| 217 | 0x57fbe4 | (register, 0x4048, 4) = (register, 0x4000, 4) - (const, 0x711, 4) | (register, 0x4048, 4) | (register, 0x4000, 4), (const, 0x711, 4) | exact |
| 218 | 0x57fbec | (register, 0x105, 1) = int_less((const, 0x4, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (register, 0x4048, 4) | inferred |
| 219 | 0x57fbf0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6f6, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6f6, 4) | exact |
| 220 | 0x57fbf4 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 221 | 0x57fbf8 | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 222 | 0x57fbfc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6da, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6da, 4) | exact |
| 223 | 0x57fc00 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 224 | 0x57fc04 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 225 | 0x57fc08 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6cd, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6cd, 4) | exact |
| 226 | 0x57fc0c | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 227 | 0x57fc10 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 228 | 0x57fc14 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x6aa, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x6aa, 4) | exact |
| 229 | 0x57fc18 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 230 | 0x57fc1c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 231 | 0x57fc20 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x614, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x614, 4) | exact |
| 232 | 0x57fc24 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 233 | 0x57fc28 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 234 | 0x57fc2c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x515, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x515, 4) | exact |
| 235 | 0x57fc30 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 236 | 0x57fc34 | (register, 0x105, 1) = int_less((const, 0xd, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0xd, 4), (unique, 0x78c00, 4) | inferred |
| 237 | 0x57fc38 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x480, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x480, 4) | exact |
| 238 | 0x57fc3c | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 239 | 0x57fc40 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x78c00, 4) | inferred |
| 240 | 0x57fc44 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x45e, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x45e, 4) | exact |
| 241 | 0x57fc48 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 242 | 0x57fc4c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 243 | 0x57fc50 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3a4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3a4, 4) | exact |
| 244 | 0x57fc54 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 245 | 0x57fc58 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 246 | 0x57fc5c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x373, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x373, 4) | exact |
| 247 | 0x57fc60 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 248 | 0x57fc64 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 249 | 0x57fc68 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x350, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x350, 4) | exact |
| 250 | 0x57fc6c | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 251 | 0x57fc70 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 252 | 0x57fc74 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x20f, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x20f, 4) | exact |
| 253 | 0x57fc78 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 254 | 0x57fc7c | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 255 | 0x57fc80 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x126, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x126, 4) | exact |
| 256 | 0x57fc84 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 257 | 0x57fc88 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 258 | 0x57fc8c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x201, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x201, 4) | exact |
| 259 | 0x57fc90 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 260 | 0x57fc94 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x78c00, 4) | inferred |
| 261 | 0x57fc98 | if ((register, 0x105, 1)) goto (ram, 0x57fa8c, 1) |  | (ram, 0x57fa8c, 1), (register, 0x105, 1) | inferred |
| 262 | 0x57fcb8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 263 | 0x57fcb8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 264 | 0x57fcb8 | (ram, 0x982348, 4) = copy((ram, 0x982348, 4)) | (ram, 0x982348, 4) | (ram, 0x982348, 4) | inferred |
| 265 | 0x57fcb8 | (ram, 0x98234c, 4) = copy((ram, 0x98234c, 4)) | (ram, 0x98234c, 4) | (ram, 0x98234c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x57f954\n0x57fa38"]
    BB1["Block 1\n0x57fa8c\n0x57fa9c"]
    BB2["Block 2\n0x57faa0\n0x57faa8"]
    BB3["Block 3\n0x57faac\n0x57fab4"]
    BB4["Block 4\n0x57fab8\n0x57fac0"]
    BB5["Block 5\n0x57fac4\n0x57facc"]
    BB6["Block 6\n0x57fad0\n0x57fad8"]
    BB7["Block 7\n0x57fadc\n0x57fae4"]
    BB8["Block 8\n0x57fae8\n0x57faf0"]
    BB9["Block 9\n0x57faf4\n0x57fafc"]
    BB10["Block 10\n0x57fb00\n0x57fb0c"]
    BB11["Block 11\n0x57fb10\n0x57fb1c"]
    BB12["Block 12\n0x57fb20\n0x57fb2c"]
    BB13["Block 13\n0x57fb30\n0x57fb3c"]
    BB14["Block 14\n0x57fb40\n0x57fb4c"]
    BB15["Block 15\n0x57fb50\n0x57fb5c"]
    BB16["Block 16\n0x57fb60\n0x57fb6c"]
    BB17["Block 17\n0x57fb70\n0x57fb7c"]
    BB18["Block 18\n0x57fb80\n0x57fb8c"]
    BB19["Block 19\n0x57fb90\n0x57fb9c"]
    BB20["Block 20\n0x57fba0\n0x57fbac"]
    BB21["Block 21\n0x57fbb0\n0x57fbbc"]
    BB22["Block 22\n0x57fbc0\n0x57fbcc"]
    BB23["Block 23\n0x57fbd0\n0x57fbdc"]
    BB24["Block 24\n0x57fa3c\n0x57fa48"]
    BB25["Block 25\n0x57fa74\n0x57fa78"]
    BB26["Block 26\n0x57fa4c\n0x57fa4c"]
    BB27["Block 27\n0x57fa50\n0x57fa5c"]
    BB28["Block 28\n0x57fa7c\n0x57fa7c"]
    BB29["Block 29\n0x57fa60\n0x57fa6c"]
    BB30["Block 30\n0x57fa80\n0x57fa88"]
    BB31["Block 31\n0x57fbec\n0x57fbf4"]
    BB32["Block 32\n0x57fbf8\n0x57fc00"]
    BB33["Block 33\n0x57fc04\n0x57fc0c"]
    BB34["Block 34\n0x57fc10\n0x57fc18"]
    BB35["Block 35\n0x57fc1c\n0x57fc24"]
    BB36["Block 36\n0x57fc28\n0x57fc30"]
    BB37["Block 37\n0x57fc34\n0x57fc3c"]
    BB38["Block 38\n0x57fc40\n0x57fc48"]
    BB39["Block 39\n0x57fc4c\n0x57fc54"]
    BB40["Block 40\n0x57fc58\n0x57fc60"]
    BB41["Block 41\n0x57fc64\n0x57fc6c"]
    BB42["Block 42\n0x57fc70\n0x57fc78"]
    BB43["Block 43\n0x57fc7c\n0x57fc84"]
    BB44["Block 44\n0x57fc88\n0x57fc90"]
    BB45["Block 45\n0x57fc94\n0x57fc98"]
    BB46["Block 46\n0x57fc9c\n0x57fcb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB1
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB1
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB1
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB1
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB1
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB1
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB1
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB1
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB1
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB1
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB1
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB1
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB1
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB1
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB1
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB1
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB1
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB1
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB1
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB1
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f954 | 0x57fa38 | 0 | 1 |
| 1 | 0x57fa8c | 0x57fa9c | 40 | 2 |
| 2 | 0x57faa0 | 0x57faa8 | 1 | 2 |
| 3 | 0x57faac | 0x57fab4 | 1 | 2 |
| 4 | 0x57fab8 | 0x57fac0 | 1 | 2 |
| 5 | 0x57fac4 | 0x57facc | 1 | 2 |
| 6 | 0x57fad0 | 0x57fad8 | 1 | 2 |
| 7 | 0x57fadc | 0x57fae4 | 1 | 2 |
| 8 | 0x57fae8 | 0x57faf0 | 1 | 2 |
| 9 | 0x57faf4 | 0x57fafc | 1 | 2 |
| 10 | 0x57fb00 | 0x57fb0c | 1 | 2 |
| 11 | 0x57fb10 | 0x57fb1c | 1 | 2 |
| 12 | 0x57fb20 | 0x57fb2c | 1 | 2 |
| 13 | 0x57fb30 | 0x57fb3c | 1 | 2 |
| 14 | 0x57fb40 | 0x57fb4c | 1 | 2 |
| 15 | 0x57fb50 | 0x57fb5c | 1 | 2 |
| 16 | 0x57fb60 | 0x57fb6c | 1 | 2 |
| 17 | 0x57fb70 | 0x57fb7c | 1 | 2 |
| 18 | 0x57fb80 | 0x57fb8c | 1 | 2 |
| 19 | 0x57fb90 | 0x57fb9c | 1 | 2 |
| 20 | 0x57fba0 | 0x57fbac | 1 | 2 |
| 21 | 0x57fbb0 | 0x57fbbc | 1 | 2 |
| 22 | 0x57fbc0 | 0x57fbcc | 1 | 2 |
| 23 | 0x57fbd0 | 0x57fbdc | 1 | 2 |
| 24 | 0x57fa3c | 0x57fa48 | 1 | 2 |
| 25 | 0x57fa74 | 0x57fa78 | 1 | 1 |
| 26 | 0x57fa4c | 0x57fa4c | 1 | 1 |
| 27 | 0x57fa50 | 0x57fa5c | 2 | 2 |
| 28 | 0x57fa7c | 0x57fa7c | 1 | 1 |
| 29 | 0x57fa60 | 0x57fa6c | 1 | 2 |
| 30 | 0x57fa80 | 0x57fa88 | 3 | 2 |
| 31 | 0x57fbec | 0x57fbf4 | 1 | 2 |
| 32 | 0x57fbf8 | 0x57fc00 | 1 | 2 |
| 33 | 0x57fc04 | 0x57fc0c | 1 | 2 |
| 34 | 0x57fc10 | 0x57fc18 | 1 | 2 |
| 35 | 0x57fc1c | 0x57fc24 | 1 | 2 |
| 36 | 0x57fc28 | 0x57fc30 | 1 | 2 |
| 37 | 0x57fc34 | 0x57fc3c | 1 | 2 |
| 38 | 0x57fc40 | 0x57fc48 | 1 | 2 |
| 39 | 0x57fc4c | 0x57fc54 | 1 | 2 |
| 40 | 0x57fc58 | 0x57fc60 | 1 | 2 |
| 41 | 0x57fc64 | 0x57fc6c | 1 | 2 |
| 42 | 0x57fc70 | 0x57fc78 | 1 | 2 |
| 43 | 0x57fc7c | 0x57fc84 | 1 | 2 |
| 44 | 0x57fc88 | 0x57fc90 | 1 | 2 |
| 45 | 0x57fc94 | 0x57fc98 | 1 | 2 |
| 46 | 0x57fc9c | 0x57fcb8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x57f954\n0x57fa3b"]
    BB1["Block 1\n0x57fa3c\n0x57fa4b"]
    BB2["Block 2\n0x57fa4c\n0x57fa4f"]
    BB3["Block 3\n0x57fa50\n0x57fa5f"]
    BB4["Block 4\n0x57fa60\n0x57fa6f"]
    BB5["Block 5\n0x57fa70\n0x57fa73"]
    BB6["Block 6\n0x57fa74\n0x57fa7b"]
    BB7["Block 7\n0x57fa7c\n0x57fa7f"]
    BB8["Block 8\n0x57fa80\n0x57fa8b"]
    BB9["Block 9\n0x57fa8c\n0x57fa9f"]
    BB10["Block 10\n0x57faa0\n0x57faab"]
    BB11["Block 11\n0x57faac\n0x57fab7"]
    BB12["Block 12\n0x57fab8\n0x57fac3"]
    BB13["Block 13\n0x57fac4\n0x57facf"]
    BB14["Block 14\n0x57fad0\n0x57fadb"]
    BB15["Block 15\n0x57fadc\n0x57fae7"]
    BB16["Block 16\n0x57fae8\n0x57faf3"]
    BB17["Block 17\n0x57faf4\n0x57faff"]
    BB18["Block 18\n0x57fb00\n0x57fb0f"]
    BB19["Block 19\n0x57fb10\n0x57fb1f"]
    BB20["Block 20\n0x57fb20\n0x57fb2f"]
    BB21["Block 21\n0x57fb30\n0x57fb3f"]
    BB22["Block 22\n0x57fb40\n0x57fb4f"]
    BB23["Block 23\n0x57fb50\n0x57fb5f"]
    BB24["Block 24\n0x57fb60\n0x57fb6f"]
    BB25["Block 25\n0x57fb70\n0x57fb7f"]
    BB26["Block 26\n0x57fb80\n0x57fb8f"]
    BB27["Block 27\n0x57fb90\n0x57fb9f"]
    BB28["Block 28\n0x57fba0\n0x57fbaf"]
    BB29["Block 29\n0x57fbb0\n0x57fbbf"]
    BB30["Block 30\n0x57fbc0\n0x57fbcf"]
    BB31["Block 31\n0x57fbd0\n0x57fbdf"]
    BB32["Block 32\n0x57fbe0\n0x57fbeb"]
    BB33["Block 33\n0x57fbec\n0x57fbf7"]
    BB34["Block 34\n0x57fbf8\n0x57fc03"]
    BB35["Block 35\n0x57fc04\n0x57fc0f"]
    BB36["Block 36\n0x57fc10\n0x57fc1b"]
    BB37["Block 37\n0x57fc1c\n0x57fc27"]
    BB38["Block 38\n0x57fc28\n0x57fc33"]
    BB39["Block 39\n0x57fc34\n0x57fc3f"]
    BB40["Block 40\n0x57fc40\n0x57fc4b"]
    BB41["Block 41\n0x57fc4c\n0x57fc57"]
    BB42["Block 42\n0x57fc58\n0x57fc63"]
    BB43["Block 43\n0x57fc64\n0x57fc6f"]
    BB44["Block 44\n0x57fc70\n0x57fc7b"]
    BB45["Block 45\n0x57fc7c\n0x57fc87"]
    BB46["Block 46\n0x57fc88\n0x57fc93"]
    BB47["Block 47\n0x57fc94\n0x57fc9b"]
    BB48["Block 48\n0x57fc9c\n0x57fcbb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB9
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB33
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB32
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB32
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB1
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB9
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB9
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB9
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB9
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB9
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB9
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB9
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB9
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB9
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB9
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB9
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB9
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB9
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB9
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB9
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB9
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f954 | 0x57fa3b | 58 |
| 1 | 0x57fa3c | 0x57fa4b | 4 |
| 2 | 0x57fa4c | 0x57fa4f | 1 |
| 3 | 0x57fa50 | 0x57fa5f | 4 |
| 4 | 0x57fa60 | 0x57fa6f | 4 |
| 5 | 0x57fa70 | 0x57fa73 | 1 |
| 6 | 0x57fa74 | 0x57fa7b | 2 |
| 7 | 0x57fa7c | 0x57fa7f | 1 |
| 8 | 0x57fa80 | 0x57fa8b | 3 |
| 9 | 0x57fa8c | 0x57fa9f | 5 |
| 10 | 0x57faa0 | 0x57faab | 3 |
| 11 | 0x57faac | 0x57fab7 | 3 |
| 12 | 0x57fab8 | 0x57fac3 | 3 |
| 13 | 0x57fac4 | 0x57facf | 3 |
| 14 | 0x57fad0 | 0x57fadb | 3 |
| 15 | 0x57fadc | 0x57fae7 | 3 |
| 16 | 0x57fae8 | 0x57faf3 | 3 |
| 17 | 0x57faf4 | 0x57faff | 3 |
| 18 | 0x57fb00 | 0x57fb0f | 4 |
| 19 | 0x57fb10 | 0x57fb1f | 4 |
| 20 | 0x57fb20 | 0x57fb2f | 4 |
| 21 | 0x57fb30 | 0x57fb3f | 4 |
| 22 | 0x57fb40 | 0x57fb4f | 4 |
| 23 | 0x57fb50 | 0x57fb5f | 4 |
| 24 | 0x57fb60 | 0x57fb6f | 4 |
| 25 | 0x57fb70 | 0x57fb7f | 4 |
| 26 | 0x57fb80 | 0x57fb8f | 4 |
| 27 | 0x57fb90 | 0x57fb9f | 4 |
| 28 | 0x57fba0 | 0x57fbaf | 4 |
| 29 | 0x57fbb0 | 0x57fbbf | 4 |
| 30 | 0x57fbc0 | 0x57fbcf | 4 |
| 31 | 0x57fbd0 | 0x57fbdf | 4 |
| 32 | 0x57fbe0 | 0x57fbeb | 3 |
| 33 | 0x57fbec | 0x57fbf7 | 3 |
| 34 | 0x57fbf8 | 0x57fc03 | 3 |
| 35 | 0x57fc04 | 0x57fc0f | 3 |
| 36 | 0x57fc10 | 0x57fc1b | 3 |
| 37 | 0x57fc1c | 0x57fc27 | 3 |
| 38 | 0x57fc28 | 0x57fc33 | 3 |
| 39 | 0x57fc34 | 0x57fc3f | 3 |
| 40 | 0x57fc40 | 0x57fc4b | 3 |
| 41 | 0x57fc4c | 0x57fc57 | 3 |
| 42 | 0x57fc58 | 0x57fc63 | 3 |
| 43 | 0x57fc64 | 0x57fc6f | 3 |
| 44 | 0x57fc70 | 0x57fc7b | 3 |
| 45 | 0x57fc7c | 0x57fc87 | 3 |
| 46 | 0x57fc88 | 0x57fc93 | 3 |
| 47 | 0x57fc94 | 0x57fc9b | 2 |
| 48 | 0x57fc9c | 0x57fcbb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseAdvertIndex["ChooseAdvertIndex"]
    CheckForTrackConcatenation_caller["CheckForTrackConcatenation"]
    CheckForTrackConcatenation_caller --> ChooseAdvertIndex
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> ChooseAdvertIndex
    Service_caller["Service"]
    Service_caller --> ChooseAdvertIndex
    QueueUpTracksForStation_caller["QueueUpTracksForStation"]
    QueueUpTracksForStation_caller --> ChooseAdvertIndex
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> ChooseAdvertIndex
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseAdvertIndex -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForTrackConcatenation` | `CAERadioTrackManager` | `0x57d524` |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `QueueUpTracksForStation` | `CAERadioTrackManager` | `0x57ccc4` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57fa90` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b58` | — | — | INDIRECTION | No | Yes |
| `0x8c89c0` | — | — | DATA | No | Yes |
| `0x57e134` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e5e0` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e714` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e85c` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ea08` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d620` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d7e4` | CAERadioTrackManager::CheckForTrackConcatenation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e484` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cd3c` | CAERadioTrackManager::QueueUpTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b780` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

