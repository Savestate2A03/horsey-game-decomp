typedef enum HorseGeneId
{
    G_SIZE = 0x0,
    G_ASPECT = 0x1,
    G_SKINNY = 0x2,
    G_BONES = 0x3,
    G_BONES2 = 0x4,
    G_CHEST_BIG = 0x5,
    G_CHEST_SMALL = 0x6,
    G_GIANT_DWARF = 0x7,
    G_MUSCLE_USE = 0x8,
    G_QUADRUPED = 0x9,
    G_BIPED = 0xA,
    G_SPLAY = 0xB,
    G_LEG_IN = 0xC,
    G_LEG_IN2 = 0xD,
    G_GUT = 0xE,
    G_GUT_IS_UDDER = 0xF,
    G_OSTODERM = 0x10,
    G_OSTO_SIZE = 0x11,
    G_DERRIERE = 0x12,
    G_SPEED_FACTOR = 0x13,
    G_BREAK_FORCE = 0x14,
    G_TAIL_TAG = 0x15,
    G_TAIL_EXISTS = 0x16,
    G_TAIL_SIZE = 0x17,
    G_TAIL_SHORT = 0x18,
    G_TAIL_ASPECT = 0x19,
    G_TAIL_ANGLE = 0x1A,
    G_TAIL_JOINT_TYPE = 0x1B,
    G_TAIL_STIFF = 0x1C,
    G_TAIL_SPEED = 0x1D,
    G_TAIL_FLEXIBILITY = 0x1E,
    G_TAIL_SHAPE = 0x1F,
    G_TAIL_BOTTOM = 0x20,
    G_TAIL_SEGMENTS = 0x21,
    G_LEG_TAG = 0x22,
    G_LEG_TYPE = 0x23,
    G_LEG_LENGTH = 0x24,
    G_LEG_STRETCH = 0x25,
    G_LEG_STRETCH2 = 0x26,
    G_LEG_STRENGTH = 0x27,
    G_LEG_HAS_FOOT = 0x28,
    G_LEG_JOINT_TYPE = 0x29,
    G_LEG_FLEXIBILITY = 0x2A,
    G_LEG_FLEX_BIAS = 0x2B,
    G_LEG_THRUST_BACK = 0x2C,
    G_LEG_IS_CIRCLE = 0x2D,
    G_LEG_COUNT = 0x2E,
    G_LEG_SKEW = 0x2F,
    G_LEG_PENCIL = 0x30,
    G_LEG_AND_ARM_LIMP = 0x31,
    G_HAS_KNEE = 0x32,
    G_KNEE_MIN = 0x33,
    G_KNEE_MAX = 0x34,
    G_ARM_TAG = 0x35,
    G_ARM_TYPE = 0x36,
    G_ARM_LENGTH = 0x37,
    G_ARM_STRETCH = 0x38,
    G_ARM_STRETCH2 = 0x39,
    G_ARM_STRENGTH = 0x3A,
    G_ARM_HAS_HAND = 0x3B,
    G_ARM_JOINT_TYPE = 0x3C,
    G_ARM_FLEXIBILITY = 0x3D,
    G_ARM_FLEX_BIAS = 0x3E,
    G_ARM_FORWARD = 0x3F,
    G_ARM_SKEW = 0x40,
    G_ARM_NODE_SCALE = 0x41,
    G_HAS_ELBOW = 0x42,
    G_ELBOW_RANGE = 0x43,
    G_UPARM_TAG = 0x44,
    G_UPARM_Y = 0x45,
    G_UPARM_ANGLE = 0x46,
    G_UPARM_GOOFY = 0x47,
    G_NECK_TAG = 0x48,
    G_NECK_TYPE = 0x49,
    G_NECK_LENGTH = 0x4A,
    G_NECK_GIRAFFE = 0x4B,
    G_NECK_THICKNESS = 0x4C,
    G_NECK_ANGLE = 0x4D,
    G_NECK_COCK = 0x4E,
    G_NECK_JOINT_TYPE = 0x4F,
    G_NECK_FLEXIBILITY = 0x50,
    G_NECK_FLEX_BIAS = 0x51,
    G_NECK_SLOUCH = 0x52,
    G_NECK_ONTOP = 0x53,
    G_NECK_STIFF = 0x54,
    G_NECK_SPEED = 0x55,
    G_HAS_FOOT = 0x56,
    G_FOOT_SIZE = 0x57,
    G_FOOT_CLOWN = 0x58,
    G_FOOT_THICKNESS = 0x59,
    G_FOOT_TOE = 0x5A,
    G_FOOT_IS_CIRCLE = 0x5B,
    G_FOOT_BACKWARDS = 0x5C,
    G_HAS_HAND = 0x5D,
    G_HAND_WIDTH = 0x5E,
    G_HAND_LENGTH = 0x5F,
    G_HAND_FINGER = 0x60,
    G_HEAD_SIZE = 0x61,
    G_HEAD_THICK_SKULL = 0x62,
    G_HEAD_X_GROWTH = 0x63,
    G_HEAD_Y_GROWTH = 0x64,
    G_HEAD_ASPECT = 0x65,
    G_HEAD_SQUARE = 0x66,
    G_HEAD_HAS_BACK = 0x67,
    G_HEAD_GIANT = 0x68,
    G_HEAD_SHRUNK = 0x69,
    G_HEAD_JOINTED = 0x6A,
    G_HEAD_CHIMERA = 0x6B,
    G_EYE_STYLE = 0x6C,
    G_BUGEYE = 0x6D,
    G_EYEBOX_X = 0x6E,
    G_EYEBOX_Y = 0x6F,
    G_EYEBOX_SIZE = 0x70,
    G_EYE_SIZE = 0x71,
    G_PUPIL_SIZE = 0x72,
    G_HAS_PUPIL = 0x73,
    G_BROW_SIZE = 0x74,
    G_BROW_SLANT = 0x75,
    G_EAR_STYLE = 0x76,
    G_EAR_SHAPE = 0x77,
    G_EAR_FLOP = 0x78,
    G_EAR_X = 0x79,
    G_EAR_SIZE = 0x7A,
    G_EAR_ASPECT = 0x7B,
    G_EAR_SLANT = 0x7C,
    G_EAR_INTERIOR = 0x7D,
    G_TEETH_SHAPE = 0x7E,
    G_HAS_MOUTH = 0x7F,
    G_MOUTH_Y = 0x80,
    G_MOUTH_SIZE = 0x81,
    G_JAW = 0x82,
    G_TEETH_UPPER = 0x83,
    G_TEETH_UPPER2 = 0x84,
    G_TONGUE = 0x85,
    G_TONGUE_SEGS = 0x86,
    G_NOSE_STYLE = 0x87,
    G_NOSE_INNY = 0x88,
    G_NOSE_Y = 0x89,
    G_NOSE_SIZE = 0x8A,
    G_NOSE_INTERIOR = 0x8B,
    G_HAS_ANTLERS = 0x8C,
    G_ANTLER_X = 0x8D,
    G_ANTLER_W = 0x8E,
    G_ANTLER_H = 0x8F,
    G_ANTLER_TAPER = 0x90,
    G_ANTLER_POM = 0x91,
    G_ANTLER_COLOR = 0x92,
    G_POM_COLOR = 0x93,
    G_POM_USECOLOR = 0x94,
    G_ANTLER_REC = 0x95,
    G_ANTLER_REC2 = 0x96,
    G_ANTLER_FLIP = 0x97,
    G_ANTLER_MOD = 0x98,
    G_ANTLER_SCALEH = 0x99,
    G_ANTLER_SCALEW = 0x9A,
    G_ANTLER_ANGLE = 0x9B,
    G_ANTLER_ANGLE2 = 0x9C,
    G_ANTLER_ANGLE_RAND = 0x9D,
    G_ANTLER_T1 = 0x9E,
    G_ANTLER_T2 = 0x9F,
    G_HAT_EXISTS = 0xA0,
    G_HAT_SIZE = 0xA1,
    G_HAT_RAKE = 0xA2,
    G_HAT_ASPECT = 0xA3,
    G_HAT_TAPER = 0xA4,
    G_HAT_POM = 0xA5,
    G_HAT_POM_IS_LID = 0xA6,
    G_HAT_CLONE = 0xA7,
    G_HAT_BACK_SCALE = 0xA8,
    G_HAT_FRONT_SCALE = 0xA9,
    G_HAT_BACK_ANGLE = 0xAA,
    G_HAT_FRONT_ANGLE = 0xAB,
    G_HAT_ANGLE_RAND = 0xAC,
    G_HAT_FLIP = 0xAD,
    G_HAT_T = 0xAE,
    G_BASE_BROWN = 0xAF,
    G_BASE_BLACK = 0xB0,
    G_BASE_RED = 0xB1,
    G_BASE_GREEN = 0xB2,
    G_GREEN_KNOCKOUT = 0xB3,
    G_BASE_CREAM = 0xB4,
    G_ALT_BLUE = 0xB5,
    G_SPOT_YELLOW = 0xB6,
    G_SKIN_HUE = 0xB7,
    G_SKIN_HUE2 = 0xB8,
    G_SWAP_BASE_SPOT = 0xB9,
    G_SWAP_ALT_SPOT = 0xBA,
    G_WHITE = 0xBB,
    G_WHITE_IS_LETHAL = 0xBC,
    G_EYE_HUE = 0xBD,
    G_NOSE_HUE = 0xBE,
    G_HOOF_COLOR = 0xBF,
    G_AGOUTI = 0xC0,
    G_BELLY_ALT = 0xC1,
    G_SKIN_HEAD = 0xC2,
    G_SKIN_HANDS = 0xC3,
    G_FOOT_IS_HOOF = 0xC4,
    G_RACCOON_EYE = 0xC5,
    G_EAR_COMP = 0xC6,
    G_TAIL_ALT = 0xC7,
    G_PAT_SPLIT = 0xC8,
    G_PAT_BELLY = 0xC9,
    G_PAT_STRIPE = 0xCA,
    G_PAT_SPOT = 0xCB,
    G_PAT_PERLIN = 0xCC,
    G_PAT_PERLIN2 = 0xCD,
    G_PAT_PERLIN_SIZE = 0xCE,
    G_RAMPAGE = 0xCF,
    G_SPINAL_LOCO = 0xD0,
    G_BRAIN_SPASTIC = 0xD1,
    G_HIGH_INTELLECT = 0xD2,
    G_OMNIVORE = 0xD3,
    G_LITTER_SIZE = 0xD4,
    G_OLD_AGE = 0xD5,
    G_LIMP = 0xD6,
    G_NARCOLEPSY = 0xD7,
    G_FLU_IMMUNITY = 0xD8,
    G_TAIL_WAG = 0xD9,
    G_STIFF_JOINTS = 0xDA,
    G_L_LEG_SIGNAL = 0xDB,
    G_L_LEG_FTOB_REACT = 0xDC,
    G_L_LEG_FTOB_EVENT = 0xDD,
    G_L_LEG_BTOF_REACT = 0xDE,
    G_L_LEG_BTOF_EVENT = 0xDF,
    G_L_ARM_SIGNAL = 0xE0,
    G_L_ARM_FTOB_REACT = 0xE1,
    G_L_ARM_FTOB_EVENT = 0xE2,
    G_L_ARM_BTOF_REACT = 0xE3,
    G_L_ARM_BTOF_EVENT = 0xE4,
    G_L_TAIL_SIGNAL = 0xE5,
    G_L_TAIL_FTOB_REACT = 0xE6,
    G_L_TAIL_FTOB_EVENT = 0xE7,
    G_L_TAIL_BTOF_REACT = 0xE8,
    G_L_TAIL_BTOF_EVENT = 0xE9,
    G_L_NECK_SIGNAL = 0xEA,
    G_L_NECK_FTOB_REACT = 0xEB,
    G_L_NECK_FTOB_EVENT = 0xEC,
    G_L_NECK_BTOF_REACT = 0xED,
    G_L_NECK_BTOF_EVENT = 0xEE,
    G_LOCO_SYNC = 0xEF,
    GENE_COUNT = 0xF0,
} HorseGeneId;

typedef char HorseAllele[240];
typedef char HorseAlleles[2][240];

typedef unsigned char uint8_t;
typedef signed char int8_t;
typedef unsigned short uint16_t;
typedef signed short int16_t;
typedef unsigned int uint32_t;
typedef signed int int32_t;
typedef unsigned long long uint64_t;
typedef signed long long int64_t;

typedef struct GeneProperties
{
    uint32_t property_gxi_id;
    int32_t base_value;
    uint8_t _0x08_unk;
    uint8_t _0x09_unk;
    uint8_t _0x0A_unk;
    uint8_t _0x0B_unk;
    uint8_t _0x0C_unk;
    uint8_t _0x0D_unk;
    uint8_t _0x0E_unk;
    uint8_t _0x0F_unk;
    float values[4];
} GeneProperties;

extern GeneProperties *GENE_PROPS; // located at 0x1403EF4A0

typedef int i32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

typedef int UNK_ENUM;

typedef struct HorseDrawPart
{
    u8 enabled;
    u8 _pad01[3];
    float x;
    float y;
    float angle;
    float scale;
    i32 variant;
    i32 loco_signal;
    i32 ftob_react;
    i32 btof_react;
    i32 ftob_event;
    i32 btof_event;
    i32 mode;
    u8 flag;
    u8 _pad31[3];
    float range_min;
    float range_max;
    float extra0;
    float extra1;
    float extra2;
} HorseDrawPart;

typedef unsigned int HorseColor;

typedef struct HorseAdornment
{
    i32 antler_x;
    float hat_rake;
    float antler_w;
    float antler_h;
    float antler_taper;
    float antler_pom;
    i32 _unk18;
    i32 _unk1C;
    float antler_color_mix;
    HorseColor antler_color;
    HorseColor pom_color;
    i32 antler_rec;
    i32 antler_rec2;
    u8 antler_flip;
    u8 _pad35[3];
    float antler_angle;
    float antler_angle2;
    float antler_angle_rand;
    float antler_scalew_a;
    float antler_scalew_b;
    float antler_scaleh_a;
    float antler_scaleh_b;
    float antler_t1;
    float antler_t2;
    i32 antler_mod;
    float hat_size;
    float hat_aspect_size;
    float hat_taper;
    float hat_pom;
    float hat_clone;
    i32 hat_enabled_default;
    float hat_color_mix;
    HorseColor hat_color0;
    HorseColor hat_color1;
    i32 hat_back_enabled;
    i32 hat_front_enabled;
    u8 hat_flip;
    u8 _pad8D[3];
    float hat_back_angle;
    float hat_front_angle;
    float hat_angle_rand;
    float hat_back_scale_base;
    float hat_front_scale_base;
    float hat_back_scale;
    float hat_front_scale;
    float hat_t_a;
    float hat_t_b;
    i32 hat_mode;
    i32 coat_swap_mode;
} HorseAdornment;

typedef struct HorseGenePhenotype
{
    float body_w;
    float body_h;
    float body_x_inner;
    float body_y_inner;
    float gut;
    float body_back_offset;
    i32 gut_is_udder;
    i32 ostoderm;
    float osto_size;
    u8 body_gene17_allele3;
    u8 _pad025[3];
    float derriere;
    u8 _pad02C[4];
    float head_or_hoof_gene90;
    HorseDrawPart tail_joint;
    i32 part0_extra_mode_gene46;
    HorseDrawPart leg_joint;
    u8 _pad0C8[4];
    HorseDrawPart arm_joint;
    HorseDrawPart upper_arm_joint_a;
    HorseDrawPart upper_arm_joint_b;
    HorseDrawPart neck_joint;
    i32 leg_enabled;
    float leg_thickness;
    float leg_length;
    float leg_gene47;
    i32 leg_pattern;
    u8 _pad200[12];
    float leg_lower_size;
    float leg_upper_size;
    float leg_angle_a;
    float leg_angle_b;
    float leg_marking_scale;
    i32 leg_override_a;
    i32 leg_color_index;
    i32 leg_override_b;
    float leg_spot_a;
    float leg_spot_b;
    u8 leg_flag0;
    u8 _pad235;
    u8 leg_flag1;
    u8 _pad237;
    u8 _pad238[4];
    i32 leg_default_color;
    i32 arm_enabled;
    float arm_thickness;
    float arm_length;
    float arm_gene64;
    u8 _pad250[16];
    float arm_lower_size;
    float arm_upper_size;
    float arm_angle_a;
    float arm_angle_b;
    float arm_marking_scale;
    i32 arm_override_a;
    i32 arm_color_index;
    i32 arm_override_b;
    float arm_spot_neg;
    float arm_spot;
    u8 arm_flag0;
    u8 _pad289;
    u8 arm_flag1;
    u8 _pad28B;
    u8 _pad28C[4];
    i32 arm_default_color;
    i32 tail_exists;
    float tail_base_size;
    float tail_length;
    u8 _pad2A0[4];
    i32 tail_style;
    i32 tail_segments;
    u8 _pad2AC[8];
    float tail_size_a;
    float tail_size_b;
    float tail_curve_a;
    float tail_curve_b;
    u8 _pad2C4[4];
    i32 tail_override;
    i32 tail_color_index;
    u8 _pad2D0[12];
    u8 tail_flag;
    u8 _pad2DD[11];
    i32 neck_enabled;
    float neck_offset_y;
    float neck_offset_x;
    u8 _pad2F4[20];
    float neck_size_a;
    float neck_size_b;
    float neck_gene85_a;
    float neck_gene85_b;
    u8 _pad318[8];
    i32 neck_override;
    u8 _pad324[12];
    u8 neck_part_enabled;
    u8 neck_secondary_enabled;
    u8 _pad332[2];
    float part5_angle_neg;
    i32 neck_default_color;
    u8 feet_flag0;
    u8 feet_flag1;
    u8 _pad33E[2];
    i32 feet_style;
    float feet_x;
    float feet_y;
    float feet_gene89;
    u8 feet_visible;
    u8 _pad351[11];
    i32 feet_override;
    u8 feet_special;
    u8 _pad361[3];
    u8 ankle_enabled;
    u8 ankle_flag;
    u8 _pad366[2];
    i32 ankle_style;
    float ankle_x;
    float ankle_y;
    float ankle_gene95;
    u8 ankle_visible;
    u8 _pad379[3];
    float ankle_gene96;
    float ankle_orientation;
    i32 feet_or_ankle_override;
    u8 _pad388[4];
    float head_width;
    float head_height;
    u8 head_feature_enabled;
    u8 _pad395[3];
    i32 head_color_index;
    i32 head_gene197;
    i32 head_override;
    i32 ear_style_is_2_and_not_ear_comp;
    u8 head_profile_flag;
    u8 _pad3A9[3];
    i32 eye_style;
    float eye_size;
    float eye_spacing;
    float eye_height;
    float eyebrow_size;
    float eyebrow_offset;
    float eyebrow_presence;
    float eyebrow_angle;
    UNK_ENUM ear_style;
    i32 ear_variant;
    float ear_gene120;
    float ear_gene121;
    u8 _pad3DC[4];
    float ear_gene122;
    float ear_gene123_scaled;
    float ear_gene124;
    float ear_gene125;
    i32 mouth_style;
    float mouth_gene129;
    float mouth_gene129_scaled;
    float mouth_gene128;
    u8 nostril_pair_enabled;
    u8 nostril_pair_disabled;
    u8 _pad402[2];
    float nose_gene130;
    float nose_gene133;
    i32 mouth_shape;
    i32 _unk410;
    i32 nose_style;
    u8 nose_marking_enabled;
    u8 _pad419[3];
    float nose_marking_size;
    float nose_marking_color_gene;
    float nose_gene139;
    HorseAdornment adornment;
    HorseColor color0;
    HorseColor color1;
    HorseColor color2;
    HorseColor color3_random;
    HorseColor color4;
    HorseColor color5_white;
    HorseColor color6;
    u8 _pad500[4];
    HorseColor color8_random;
    HorseColor final_selected_color;
    HorseColor color10;
    HorseColor color11;
    u8 _pad514[12];
    HorseColor color15;
    HorseColor color16;
    HorseColor color17;
    HorseColor color18;
    HorseColor color19;
    float pat_split;
    float pat_belly;
    u8 gene193_any;
    u8 _pad53D[3];
    float pat_stripe;
    float pat_spot;
    i32 const1_a;
    i32 const1_b;
    float pat_perlin;
    float pat_perlin2;
    i32 pat_perlin_size;
    i32 derived_pixel_size;
    i32 derived_pixel_size_scaled;
    u8 _pad564[2];
    u16 special_gene239_flags;
    u8 _pad568[4];
    u32 feature_flags;
    u8 omnivore;
    u8 _pad571[3];
    i32 litter_size;
    float body_area_ratio;
    i32 old_age_plus_9;
    u32 genome_hash;
} HorseGenePhenotype;

typedef union __declspec(align(16)) __m128i
{
    __int8 m128i_i8[16];
    __int16 m128i_i16[8];
    __int32 m128i_i32[4];
    __int64 m128i_i64[2];
    unsigned __int8 m128i_u8[16];
    unsigned __int16 m128i_u16[8];
    unsigned __int32 m128i_u32[4];
    unsigned __int64 m128i_u64[2];
} __m128i;

typedef union __declspec(align(16)) __m128 // sizeof=0x10
{
    float m128_f32[4];
    unsigned __int64 m128_u64[2];
    __int8 m128_i8[16];
    __int16 m128_i16[8];
    __int32 m128_i32[4];
    __int64 m128_i64[2];
    unsigned __int8 m128_u8[16];
    unsigned __int16 m128_u16[8];
    unsigned __int32 m128_u32[4];
} __m128;

extern __m128i _mm_cvtsi32_si128(uint32_t);
extern __m128 _mm_cvtepi32_ps(__m128i);

#define LODWORD(X) X
#define LOBYTE(X) X

float __fastcall GetGeneFloat(const HorseAlleles *genome, HorseGeneId gene_index)
{
    uint64_t _gene_index;        // rdi
    int allele_0_value;          // r9d
    int lesser_value;            // r8d
    __m128i base_value_as_m128i; // xmm1
    uint64_t __gene_index;       // rdx
    int greater_value;           // eax
    float base_value_as_float;   // xmm1_4

    _gene_index = gene_index;
    if (GENE_PROPS[_gene_index].property_gxi_id != gene_index)
        assert_MessageBoxA("Bad GX %d", gene_index);
    allele_0_value = (*genome)[0][gene_index] % 4;
    lesser_value = (*genome)[1][gene_index] % 4;
    // SSE2 operations, actual code did not do this
    base_value_as_m128i = _mm_cvtsi32_si128(GENE_PROPS[_gene_index].base_value);
    __gene_index = gene_index;
    greater_value = allele_0_value;
    if (allele_0_value < lesser_value)
        greater_value = lesser_value;
    // SSE2 operations, actual code did not do this
    base_value_as_float = _mm_cvtepi32_ps(base_value_as_m128i).m128_f32[0];
    if (allele_0_value < lesser_value)
        lesser_value = allele_0_value;
    return (float)((float)(1.0 - (float)(base_value_as_float / 100.0)) * GENE_PROPS[__gene_index].values[greater_value]) + (float)((float)(base_value_as_float / 100.0) * GENE_PROPS[__gene_index].values[lesser_value]);
}

int __fastcall GetGeneInt(const HorseAlleles *genome, HorseGeneId gene_index)
{
    uint64_t _gene_index; // rdi
    int lesser_value;     // r10d
    int greater_value;    // eax

    _gene_index = gene_index;
    if (GENE_PROPS[_gene_index].property_gxi_id != gene_index)
        assert_MessageBoxA("Bad GXI %d", gene_index);
    lesser_value = (*genome)[1][gene_index] % 4;
    greater_value = (*genome)[0][gene_index] % 4;
    if (greater_value < lesser_value)
    {
        greater_value = (*genome)[1][gene_index] % 4;
        lesser_value = (*genome)[0][gene_index] % 4;
    }
    return (GENE_PROPS[_gene_index].base_value * (int)GENE_PROPS[gene_index].values[lesser_value] + (100 - GENE_PROPS[_gene_index].base_value) * (int)GENE_PROPS[gene_index].values[greater_value]) / 100;
}

typedef struct uint128_t
{
    uint64_t x[2];
} uint128_t;

typedef uint128_t _OWORD;
typedef uint64_t _QWORD;
typedef char _BYTE;

typedef int bool;

typedef struct HorseDecodeAlleleScratch
{
    HorseColor coat_palette[16];
    HorseAlleles alleles;
} HorseDecodeAlleleScratch;

// out must be zero-initialized before call.
uint32_t __fastcall DecodeHorseGenome(HorseGenePhenotype *out, const HorseAlleles *genes)
{
    uint64_t copy_blocks;             // rcx
    HorseAllele *alleles_dst;         // rax
    uint128_t copy_chunk0;            // xmm0
    uint128_t copy_chunk1;            // xmm1
    uint128_t copy_chunk2;            // xmm0
    uint128_t copy_chunk3;            // xmm1
    uint128_t copy_chunk4;            // xmm0
    uint128_t copy_chunk5;            // xmm1
    uint128_t copy_chunk6;            // xmm0
    uint128_t copy_chunk7;            // xmm1
    u32 alleles_hash;                 // r15d
    uint64_t genes_remaining;         // r9
    uint128_t copy_chunk8;            // xmm1
    uint128_t copy_chunk9;            // xmm0
    uint128_t copy_chunkA;            // xmm1
    uint128_t copy_chunkB;            // xmm0
    uint128_t copy_chunkC;            // xmm1
    int64_t gene_i;                   // rax
    uint64_t gene_index;              // r8
    bool allele_lo_is_less;           // cc
    char *allele_lesser_src;          // rax
    char *allele_greater_src;         // rax
    float bones_pre;                  // xmm6_4
    float bones;                      // xmm10_4
    float giant_dwarf;                // xmm8_4
    float chest_small;                // xmm7_4
    float chest_big;                  // xmm6_4
    float size;                       // xmm0_4
    float body_size;                  // xmm9_4
    float skinny;                     // xmm6_4
    float aspect_skinny;              // xmm6_4
    float chest_small_2;              // xmm0_4
    float body_aspect;                // xmm7_4
    int is_quadruped;                 // edi
    float sqrt_input;                 // xmm1_4
    float body_width;                 // xmm8_4
    float sqrt_input_2;               // xmm1_4
    float body_height;                // xmm11_4
    float body_x_inner;               // xmm0_4
    float body_base_y_2;              // xmm1_4
    float sqrt_input_3;               // xmm1_4
    float body_max;                   // xmm0_4
    float body_h;                     // xmm1_4
    float body_min;                   // xmm6_4
    float GeneFloat;                  // xmm0_4
    bool v48;                         // zf
    u8 v49;                           // al
    float v50;                        // xmm0_4
    float v51;                        // xmm1_4
    float v52;                        // xmm6_4
    float v53;                        // xmm6_4
    float v54;                        // xmm0_4
    float tail_size;                  // xmm6_4
    float *tail_length_ptr;           // rbx
    float tail_base_size;             // xmm0_4
    float old_tail_length;            // xmm6_4
    float tail_short;                 // xmm0_4
    UNK_ENUM tail_shape;              // eax
    float tail_body_scale;            // xmm9_4
    float tail_speed;                 // xmm0_4
    int tail_segments;                // eax
    float current_tail_length;        // xmm1_4
    float max_tail_segment_length;    // xmm0_4
    int leg_type;                     // ebx
    float leg_stretch_a;              // xmm6_4
    float leg_stretch_scale;          // xmm7_4
    float leg_strength_thickness;     // xmm0_4
    float v70;                        // xmm0_4
    int leg_has_foot;                 // eax
    bool leg_limp_has_foot;           // al
    float muscle_use_scaled;          // xmm6_4
    float leg_upper_size;             // xmm0_4
    float speed_angle;                // xmm0_4
    float leg_skew;                   // xmm0_4
    float knee_min;                   // xmm0_4
    float knee_max;                   // xmm0_4
    float leg_in2_or_default;         // xmm15_4
    float leg_pencil;                 // xmm6_4
    float leg_pencil_thickness;       // xmm6_4
    float adjusted_leg_length;        // xmm1_4
    int arm_type;                     // edi
    float arm_stretch_a;              // xmm6_4
    float arm_stretch_scale;          // xmm7_4
    int arm_has_hand;                 // eax
    float muscle_use_scaled_2;        // xmm6_4
    float arm_upper_size;             // xmm0_4
    float arm_speed_angle;            // xmm0_4
    float arm_skew;                   // xmm0_4
    float elbow_range;                // xmm0_4
    int has_foot;                     // eax
    UNK_ENUM *feet_style_ptr;         // rbx
    float foot_clown_extra;           // xmm7_4
    float leg_thickness;              // xmm6_4
    float foot_toe;                   // xmm0_4
    float capped_foot_toe;            // xmm6_4
    float foot_toe_width;             // xmm6_4
    int has_hand;                     // eax
    float arm_thickness;              // xmm6_4
    float hand_length;                // xmm0_4
    float hand_orientation;           // xmm6_4
    float hand_y;                     // xmm1_4
    float neck_length;                // xmm0_4
    float neck_length_scaled;         // xmm6_4
    float neck_thickness;             // xmm0_4
    int head_jointed;                 // eax
    float neck_size;                  // xmm0_4
    float neck_speed;                 // xmm0_4
    float head_shrunk;                // xmm6_4
    float head_scale;                 // xmm6_4
    float head_thick_skull;           // xmm7_4
    float head_size_gene;             // xmm0_4
    float head_area;                  // xmm7_4
    float head_aspect;                // xmm6_4
    float head_sqrt_input;            // xmm6_4
    float head_x_growth;              // xmm9_4
    float head_sqrt;                  // xmm0_4
    float head_width;                 // xmm9_4
    float eyebox_x_or_default;        // xmm0_4
    int head_has_back;                // eax
    float eye_height;                 // xmm6_4
    float eyebrow_size;               // xmm6_4
    float pupil_scaled_size;          // xmm0_4
    float head_height;                // xmm0_4
    i32 ear_shape;                    // eax
    float ear_x;                      // xmm0_4
    float ear_size;                   // xmm6_4
    i32 ear_comp;                     // eax
    float mouth_size;                 // xmm0_4
    u8 has_upper_teeth_pair;          // al
    u8 nose_inny_enabled;             // al
    i32 tail_tag;                     // eax
    float tail_joint_y;               // xmm6_4
    float *joint_y_ptr;               // rdi
    float tail_flexibility;           // xmm0_4
    float *range_min_ptr;             // rbx
    float *joint_y_alt_ptr;           // rax
    int quadruped_copy;               // esi
    float non_quad_tail_y_factor;     // xmm6_4
    float pat_belly;                  // xmm0_4
    float *angle_ptr;                 // rax
    i32 leg_tag;                      // eax
    char leg_in2_low_allele;          // bl
    float leg_joint_x;                // xmm1_4
    i32 joint_mode;                   // eax
    float joint_angle;                // xmm6_4
    float leg_flex_bias;              // xmm6_4
    float leg_flex_bias_2;            // xmm6_4
    i32 leg_count;                    // eax
    float leg_in2_for_arm;            // xmm6_4
    float arm_joint_x;                // xmm2_4
    float negative_splay;             // xmm6_4
    i32 arm_joint_mode;               // eax
    float arm_angle;                  // xmm6_4
    float negative_arm_flex_bias;     // xmm6_4
    float arm_flexibility;            // xmm6_4
    i32 upper_arm_tag;                // eax
    int biped_copy;                   // r12d
    float body_h_copy;                // xmm6_4
    float upper_arm_y;                // xmm0_4
    int upper_arm_goofy;              // eax
    float neck_angle_base;            // xmm6_4
    float neck_mount_offset;          // xmm7_4
    float neck_ontop;                 // xmm0_4
    float neck_ontop_copy;            // xmm9_4
    float *joint_x_ptr;               // rdi
    float neck_slouch;                // xmm0_4
    float neck_slouch_adjusted;       // xmm2_4
    float neck_y;                     // xmm1_4
    i32 neck_joint_mode;              // eax
    float *neck_range_min_ptr;        // rbx
    float *range_max_ptr;             // rdi
    float neck_flex_bias;             // xmm6_4
    float neck_flex_bias_2;           // xmm0_4
    i32 upper_arm_variant;            // eax
    float forced_splay_angle;         // xmm0_4
    HorseColor selected_pom_color;    // eax
    float neck_angle_tmp;             // xmm6_4
    float antler_scale_w;             // xmm0_4
    i32 antler_mod;                   // eax
    float *hat_size_ptr;              // rbx
    float hat_size;                   // xmm6_4
    HorseColor hat_selected_color;    // eax
    float hat_t;                      // xmm0_4
    int base_brown;                   // eax
    int base_brown_index_copy;        // ebx
    unsigned int base_red;            // r13d
    HorseColor blue_base_color;       // ecx
    HorseColor base_color_candidate;  // esi
    HorseColor light_base_color;      // edx
    HorseColor spot_color_candidate;  // r12d
    char transparent_color_low;       // r8
    HorseColor alt_color_candidate;   // edi
    int base_green;                   // eax
    int final_base_candidate;         // ebx
    float base_cream;                 // xmm0_4
    int alt_blue;                     // eax
    HorseColor alt_blue_color;        // eax
    int color_is_yellow;              // eax
    int white;                        // r12d
    int white_is_lethal;              // eax
    int white_is_lethal_copy;         // esi
    HorseColor temp_color0;           // edx
    HorseColor temp_color1;           // ecx
    int hoof_color_index;             // eax
    unsigned int eye_hue;             // eax
    __int64 hash_passes;              // r13
    i32 *p_feet_override;             // rbx
    u32 *feature_flags_ptr_0;         // rbx
    u32 *feature_flags_ptr_1;         // rdi
    u32 flag_temp_0;                  // eax
    u32 *feature_flags_ptr_2;         // rbx
    u32 *feature_flags_ptr_3;         // rdx
    u32 *feature_flags_ptr_4;         // rcx
    u32 *feature_flags_ptr_5;         // rbx
    char brain_spastic_allele0;       // r8
    char brain_spastic_allele1;       // al
    u32 *feature_flags_ptr_6;         // rdx
    u32 *feature_flags_ptr_7;         // rax
    u32 *feature_flags_ptr_8;         // rdi
    u32 *feature_flags_ptr_9;         // rsi
    u32 *feature_flags_ptr_A;         // rdi
    u32 flag_temp_1;                  // eax
    u32 *feature_flags_ptr_B;         // rbx
    u32 flag_temp_2;                  // eax
    u32 *feature_flags_ptr_C;         // rdi
    float stiff_joints;               // xmm0_4
    int old_age;                      // eax
    char *hash_ptr;                   // r9
    __int64 hash_inner_count;         // r10
    int hash_mix_a;                   // r8d
    int hash_mix_b;                   // ecx
    int hash_byte;                    // eax
    int selected_skin_hue_index;      // eax
    int nose_hue_allele0;             // r9d
    int nose_hue_allele1;             // r8d
    int nose_hue_hi;                  // eax
    int nose_hue_hi_weighted;         // edx
    int nose_hue_lo_weighted;         // ecx
    uint32_t result;                  // eax
    HorseAlleles alleles;             // [rsp+28h] [rbp-E0h] BYREF
    float body_max_dim;               // [rsp+208h] [rbp+100h]
    float body_min_dim;               // [rsp+20Ch] [rbp+104h]
    int quadruped;                    // [rsp+210h] [rbp+108h]
    int is_biped;                     // [rsp+214h] [rbp+10Ch]
    HorseColor hoof_palette[4];       // [rsp+218h] [rbp+110h]
    HorseDecodeAlleleScratch scratch; // [rsp+228h] [rbp+120h]
    float body_mirror_x;              // [rsp+538h] [rbp+430h]
    int base_brown_index;             // [rsp+538h] [rbp+430h]
    int skin_hue_max_index;           // [rsp+538h] [rbp+430h]
    float body_base_y;                // [rsp+540h] [rbp+438h]
    int skin_hue_min_index;           // [rsp+540h] [rbp+438h]
    float *p_angle;                   // [rsp+548h] [rbp+440h] BYREF
    float _bones;                     // [rsp+550h] [rbp+448h]

    // ========== START ==========
    // memcpy(genome, genes, 480);
    // ===========================
    copy_blocks = 3;
    alleles_dst = alleles;

    do
    {
        alleles_dst = (HorseAllele *)((char *)alleles_dst + 128);
        copy_chunk0 = *(_OWORD *)genes;
        copy_chunk1 = *(_OWORD *)&(*genes)[0][16];
        genes = (const HorseAlleles *)((char *)genes + 128);
        *(_OWORD *)&(*alleles_dst)[-128] = copy_chunk0;
        copy_chunk2 = *(_OWORD *)&(*genes)[-1][144];
        *(_OWORD *)&(*alleles_dst)[-112] = copy_chunk1;
        copy_chunk3 = *(_OWORD *)&(*genes)[-1][160];
        *(_OWORD *)&(*alleles_dst)[-96] = copy_chunk2;
        copy_chunk4 = *(_OWORD *)&(*genes)[-1][176];
        *(_OWORD *)&(*alleles_dst)[-80] = copy_chunk3;
        copy_chunk5 = *(_OWORD *)&(*genes)[-1][192];
        *(_OWORD *)&(*alleles_dst)[-64] = copy_chunk4;
        copy_chunk6 = *(_OWORD *)&(*genes)[-1][208];
        *(_OWORD *)&(*alleles_dst)[-48] = copy_chunk5;
        copy_chunk7 = *(_OWORD *)&(*genes)[-1][224];
        *(_OWORD *)&(*alleles_dst)[-32] = copy_chunk6;
        *(_OWORD *)&(*alleles_dst)[-16] = copy_chunk7;
        --copy_blocks;
    } while (copy_blocks);

    alleles_hash = 0;
    genes_remaining = 240;

    copy_chunk8 = *(_OWORD *)&(*genes)[0][16];
    *(_OWORD *)alleles_dst = *(_OWORD *)genes;
    copy_chunk9 = *(_OWORD *)&(*genes)[0][32];
    *(_OWORD *)&(*alleles_dst)[16] = copy_chunk8;
    copy_chunkA = *(_OWORD *)&(*genes)[0][48];
    *(_OWORD *)&(*alleles_dst)[32] = copy_chunk9;
    copy_chunkB = *(_OWORD *)&(*genes)[0][64];
    *(_OWORD *)&(*alleles_dst)[48] = copy_chunkA;
    copy_chunkC = *(_OWORD *)&(*genes)[0][80];
    *(_OWORD *)&(*alleles_dst)[64] = copy_chunkB;
    *(_OWORD *)&(*alleles_dst)[80] = copy_chunkC;

    // =========== END ===========
    // memcpy(genome, genes, 480);
    // ===========================

    // Note: alleles_hash and genes_remaining
    //       were declared by IDA in the inlined
    //       memcpy. They are utilized below.
    for (gene_i = 0; gene_i < 240; gene_i += 2LL)
    {
        // This keeps expected values within range
        // of the values in the GENE_PROPS array.
        // This is a compiler optimized loop, it
        // basically just modulos every genome value
        // by 4 to prevent out of bounds accesses.
        alleles[0][gene_i] %= 4;
        alleles[1][gene_i] %= 4;
        alleles[0][gene_i + 1] %= 4;
        alleles[1][gene_i + 1] %= 4;
    }

    gene_index = 0;
    do
    {
        // IDA is making this whole section really messy, all it
        // is actually doing is sorting the alleles of the horse
        // so that the first set contains the higher value of the
        // two, and the second set contains the lower value of
        // the two.
        allele_lo_is_less = alleles[0][gene_index] < alleles[1][gene_index];
        allele_lesser_src = alleles[1];
        ++gene_index;
        if (allele_lo_is_less)
            allele_lesser_src = alleles[0];
        // scratch.alleles[1][gene_index - 1] = allele_lesser_src[gene_index - 1]
        scratch.alleles[0][gene_index + 239] = allele_lesser_src[gene_index - 1];
        allele_greater_src = alleles[0];
        if (allele_lo_is_less)
            allele_greater_src = alleles[1];
        // scratch.alleles[0][gene_index - 1] = allele_greater_src[gene_index - 1]
        *((_BYTE *)&scratch.coat_palette[15] + gene_index + 3) = allele_greater_src[gene_index - 1];
        --genes_remaining;
    } while (genes_remaining);

    bones_pre = GetGeneFloat(alleles, G_BONES) + 1.0;
    bones = GetGeneFloat(alleles, G_BONES2) + bones_pre;
    _bones = bones;
    giant_dwarf = GetGeneFloat(alleles, G_GIANT_DWARF);
    chest_small = GetGeneFloat(alleles, G_CHEST_SMALL);
    chest_big = GetGeneFloat(alleles, G_CHEST_BIG);
    size = GetGeneFloat(alleles, G_SIZE);
    // size * bones * chest_big * chest_small * giant_dwarf * 2
    body_size = (float)((float)((float)((float)(size + size) * bones) * chest_big) * chest_small) * giant_dwarf;
    skinny = GetGeneFloat(alleles, G_SKINNY);
    aspect_skinny = skinny * GetGeneFloat(alleles, G_ASPECT);
    chest_small_2 = GetGeneFloat(alleles, G_CHEST_SMALL);
    body_aspect = (float)(chest_small_2 * aspect_skinny) / GetGeneFloat(alleles, G_CHEST_BIG);
    quadruped = GetGeneInt(alleles, G_QUADRUPED);
    is_quadruped = quadruped;
    is_biped = GetGeneInt(alleles, G_BIPED);
    if (!is_biped)
    {
        if (is_quadruped)
        {
            sqrt_input_3 = body_aspect * body_size;
            if ((float)(body_aspect * body_size) >= 0.0)
            {
            LABEL_25:
                body_width = fsqrt(sqrt_input_3);
            LABEL_29:
                body_mirror_x = 0.0;
                goto LABEL_30;
            }
        }
        else
        {
            if (GetGeneFloat(alleles, G_NECK_ONTOP) == 0.0)
            {
                sqrt_input = body_size * (float)(1.5 / body_aspect);
                body_aspect = 1.5 / body_aspect;
                if (sqrt_input >= 0.0)
                    goto LABEL_14;
                goto LABEL_23;
            }
            body_aspect = body_aspect * 0.80000001;
            sqrt_input_3 = body_size * body_aspect;
            if ((float)(body_size * body_aspect) >= 0.0)
                goto LABEL_25;
        }
        body_width = checked_sqrtf(sqrt_input_3);
        goto LABEL_29;
    }
    if (!is_quadruped)
    {
        sqrt_input = body_size * (float)(1.0 / body_aspect);
        body_aspect = 1.0 / body_aspect;
        /**
         * This is where I about have left off on refining/checking/etc,
         * expect more updates to continue from here. - Rei
         */
        if (sqrt_input >= 0.0)
        {
        LABEL_14:
            body_mirror_x = 0.0;
            body_width = fsqrt(sqrt_input);
        LABEL_30:
            body_base_y_2 = 0.0;
            body_height = body_size / body_width;
            goto LABEL_31;
        }
    LABEL_23:
        body_width = checked_sqrtf(sqrt_input);
        body_mirror_x = 0.0;
        goto LABEL_30;
    }
    sqrt_input_2 = body_aspect * body_size;
    if ((float)(body_aspect * body_size) < 0.0)
        body_width = checked_sqrtf(sqrt_input_2);
    else
        body_width = fsqrt(sqrt_input_2);
    body_height = body_size / body_width;
    out->body_y_inner = body_size / body_width;
    body_x_inner = (float)(body_size / body_width) / body_aspect;
    body_base_y_2 = 0.0 - (float)(body_size / body_width);
    out->body_x_inner = body_x_inner;
    body_mirror_x = body_width - body_x_inner;
LABEL_31:
    body_base_y = body_base_y_2;
    out->body_w = body_width;
    out->body_h = body_height;
    body_max = GetMaxFloat(body_width, body_height);
    body_h = out->body_h;
    body_max_dim = body_max;
    body_min = GetMinFloat(out->body_w, body_h);
    body_min_dim = body_min;
    out->gut = GetGeneFloat(alleles, G_GUT);
    out->gut_is_udder = GetGeneInt(alleles, G_GUT_IS_UDDER);
    out->ostoderm = GetGeneInt(alleles, G_OSTODERM);
    GeneFloat = GetGeneFloat(alleles, G_OSTO_SIZE);
    v48 = scratch.alleles[0][17] == 3;
    out->osto_size = GeneFloat;
    v49 = v48;
    v48 = scratch.alleles[1][17] == 3;
    out->body_gene17_allele3 = v49;
    if (v48)
        out->ostoderm = 2;
    v50 = GetGeneFloat(alleles, G_DERRIERE);
    out->derriere = v50;
    if (v50 < 0.125)
        out->derriere = 0.0;
    if (scratch.alleles[0][6] == 3)
        v51 = 0.25;
    else
        v51 = 0.0;
    out->body_back_offset = fminf(out->body_w - out->body_x_inner, v51 * body_min);
    v52 = GetGeneFloat(alleles, G_ASPECT);
    v53 = v52 * GetGeneFloat(alleles, G_SIZE);
    if (v53 < 0.0)
        v54 = checked_sqrtf(v53);
    else
        v54 = fsqrt(v53);
    out->derived_pixel_size = (int)(float)(v54 * 12.0);
    out->derived_pixel_size_scaled = GetMax(1, (int)(float)((float)((float)(int)(float)(v54 * 12.0) / body_aspect) + 0.5));
    out->tail_exists = GetGeneInt(alleles, G_TAIL_EXISTS);
    tail_size = GetGeneFloat(alleles, G_TAIL_SIZE);
    tail_length_ptr = &out->tail_length;
    out->tail_length = tail_size;
    tail_base_size = GetGeneFloat(alleles, G_TAIL_ASPECT) * tail_size;
    old_tail_length = out->tail_length;
    out->tail_base_size = tail_base_size;
    tail_short = GetGeneFloat(alleles, G_TAIL_SHORT);
    out->tail_flag = 0;
    out->tail_length = tail_short * old_tail_length;
    tail_shape = GetGeneInt(alleles, G_TAIL_SHAPE);
    out->tail_style = tail_shape;
    if (tail_shape == 5)
    {
        *tail_length_ptr = out->tail_base_size;
        out->tail_style = 1;
    }
    else
    {
        if (tail_shape != 1)
        {
            // lower dword of p_angle
            LODWORD(p_angle) = 0;
            goto LABEL_47;
        }
        tail_length_ptr = &out->tail_length;
    }
    *(float *)&p_angle = out->tail_base_size * 0.5;
LABEL_47:
    tail_body_scale = body_size * 10.0;
    out->tail_size_b = tail_body_scale;
    out->tail_size_a = tail_body_scale;
    tail_speed = GetGeneFloat(alleles, G_TAIL_SPEED);
    v48 = out->tail_style == 1;
    out->tail_curve_b = tail_speed;
    out->tail_curve_a = tail_speed;
    if (v48)
    {
        tail_segments = GetGeneInt(alleles, G_TAIL_SEGMENTS);
        if (tail_segments > 1)
        {
            current_tail_length = *tail_length_ptr;
            max_tail_segment_length = out->tail_base_size + out->tail_base_size;
            out->tail_segments = tail_segments - 1;
            if (current_tail_length > max_tail_segment_length)
                *tail_length_ptr = current_tail_length / (float)tail_segments;
        }
    }
    leg_type = GetGeneInt(alleles, G_LEG_TYPE);
    out->leg_enabled = leg_type != 0;
    leg_stretch_a = GetGeneFloat(alleles, G_LEG_STRETCH) + 1.0;
    leg_stretch_scale = GetGeneFloat(alleles, G_LEG_STRETCH2) + leg_stretch_a;
    out->leg_length = GetGeneFloat(alleles, G_LEG_LENGTH) * leg_stretch_scale;
    leg_strength_thickness = GetGeneFloat(alleles, G_LEG_STRENGTH) * 0.16;
    out->leg_thickness = leg_strength_thickness;
    if (leg_type == 2)
    {
        v70 = leg_strength_thickness + leg_strength_thickness;
        out->leg_thickness = v70;
        out->leg_length = v70;
    }
    leg_has_foot = GetGeneInt(alleles, G_LEG_HAS_FOOT);
    out->leg_default_color = 5;
    out->leg_flag0 = leg_has_foot != 0;
    leg_limp_has_foot = GetGeneFloat(alleles, G_LIMP) == 2.0 && (GetGeneFloat(alleles, G_FOOT_SIZE) > 0.0 || GetGeneFloat(alleles, G_FOOT_TOE) > 0.0);
    out->leg_flag1 = leg_limp_has_foot;
    muscle_use_scaled = GetGeneFloat(alleles, G_MUSCLE_USE) * 100.0;
    leg_upper_size = GetGeneFloat(alleles, G_LEG_STRENGTH) * muscle_use_scaled;
    out->leg_upper_size = leg_upper_size;
    if (leg_type == 2)
    {
        leg_upper_size = leg_upper_size * 0.5;
        out->leg_upper_size = leg_upper_size;
    }
    out->leg_lower_size = leg_upper_size * 0.60000002;
    speed_angle = GetGeneFloat(alleles, G_SPEED_FACTOR) * 5.0;
    out->leg_angle_b = speed_angle;
    out->leg_angle_a = speed_angle;
    if (leg_type == 2)
        leg_skew = 0.0;
    else
        leg_skew = GetGeneFloat(alleles, G_LEG_SKEW);
    out->leg_gene47 = leg_skew;
    if (GetGeneInt(alleles, G_HAS_KNEE) != 1 || leg_type == 2)
        knee_min = 0.0;
    else
        knee_min = GetGeneFloat(alleles, G_KNEE_MIN);
    out->leg_spot_a = knee_min;
    if (GetGeneInt(alleles, G_HAS_KNEE) != 1 || leg_type == 2)
        knee_max = 0.0;
    else
        knee_max = GetGeneFloat(alleles, G_KNEE_MAX);
    out->leg_spot_b = knee_max;
    if (GetGeneInt(alleles, G_LEG_IS_CIRCLE) && (!out->leg_flag0 || !GetGeneInt(alleles, G_FOOT_IS_CIRCLE)))
        out->leg_pattern = 4;
    leg_in2_or_default = 0.2;
    leg_pencil = GetGeneFloat(alleles, G_LEG_PENCIL);
    if (leg_pencil > 0.0)
    {
        leg_pencil_thickness = fmaxf(leg_pencil, 0.050000001);
        adjusted_leg_length = (float)(out->leg_length * out->leg_thickness) / leg_pencil_thickness;
        out->leg_thickness = leg_pencil_thickness;
        out->leg_length = adjusted_leg_length;
        out->leg_upper_size = (float)((float)(GetGeneFloat(alleles, G_MUSCLE_USE) * 100.0) * leg_pencil_thickness) / 0.2;
    }
    arm_type = GetGeneInt(alleles, G_ARM_TYPE);
    out->arm_enabled = arm_type != 0;
    arm_stretch_a = GetGeneFloat(alleles, G_LEG_STRETCH) + 1.0;
    arm_stretch_scale = GetGeneFloat(alleles, G_LEG_STRETCH2) + arm_stretch_a;
    out->arm_length = GetGeneFloat(alleles, G_ARM_LENGTH) * arm_stretch_scale;
    out->arm_thickness = GetGeneFloat(alleles, G_ARM_STRENGTH) * 0.16;
    if (arm_type == 2)
        out->arm_length = out->arm_length * 0.5;
    arm_has_hand = GetGeneInt(alleles, G_ARM_HAS_HAND);
    out->arm_default_color = 6;
    out->arm_flag1 = 0;
    out->arm_flag0 = arm_has_hand != 0;
    muscle_use_scaled_2 = GetGeneFloat(alleles, G_MUSCLE_USE) * 100.0;
    arm_upper_size = GetGeneFloat(alleles, G_ARM_STRENGTH) * muscle_use_scaled_2;
    out->arm_upper_size = arm_upper_size;
    if (arm_type == 2)
    {
        arm_upper_size = arm_upper_size * 0.5;
        out->arm_upper_size = arm_upper_size;
    }
    out->arm_lower_size = arm_upper_size * 0.60000002;
    arm_speed_angle = GetGeneFloat(alleles, G_SPEED_FACTOR) * 5.0;
    out->arm_angle_b = arm_speed_angle;
    out->arm_angle_a = arm_speed_angle;
    if (arm_type == 2)
        arm_skew = 0.0;
    else
        arm_skew = GetGeneFloat(alleles, G_ARM_SKEW);
    out->arm_gene64 = arm_skew;
    if (GetGeneInt(alleles, G_HAS_ELBOW) != 1 || arm_type == 2)
        elbow_range = 0.0;
    else
        elbow_range = GetGeneFloat(alleles, G_ELBOW_RANGE);
    out->arm_spot = elbow_range;
    out->arm_spot_neg = -elbow_range;
    has_foot = GetGeneInt(alleles, G_HAS_FOOT);
    feet_style_ptr = (UNK_ENUM *)&out->feet_style;
    out->feet_style = 0;
    out->feet_flag0 = has_foot > 0;
    if (GetGeneFloat(alleles, G_FOOT_SIZE) <= 0.0)
        foot_clown_extra = 0.0;
    else
        foot_clown_extra = GetGeneFloat(alleles, G_FOOT_CLOWN);
    leg_thickness = out->leg_thickness;
    out->feet_x = (float)(GetGeneFloat(alleles, G_FOOT_SIZE) + leg_thickness) + foot_clown_extra;
    out->feet_gene89 = GetGeneFloat(alleles, G_FOOT_THICKNESS);
    foot_toe = GetGeneFloat(alleles, G_FOOT_TOE);
    out->head_or_hoof_gene90 = foot_toe;
    capped_foot_toe = foot_toe;
    if (GetGeneInt(alleles, G_TEETH_SHAPE) == 3 && !GetGeneInt(alleles, G_FOOT_IS_HOOF))
    {
        out->feet_special = 1;
        capped_foot_toe = fminf(foot_toe, 0.5);
        feet_style_ptr = (UNK_ENUM *)&out->feet_style;
    }
    foot_toe_width = capped_foot_toe * out->feet_gene89;
    out->feet_visible = 1;
    out->feet_y = foot_toe_width + out->feet_x;
    if (GetGeneInt(alleles, G_LEG_IS_CIRCLE) && GetGeneInt(alleles, G_FOOT_IS_CIRCLE))
        *feet_style_ptr = 4;
    out->feet_flag1 = GetGeneInt(alleles, G_FOOT_BACKWARDS) != 0;
    has_hand = GetGeneInt(alleles, G_HAS_HAND);
    arm_thickness = out->arm_thickness;
    out->ankle_flag = 0;
    out->ankle_style = 0;
    out->ankle_enabled = has_hand > 0;
    out->ankle_x = GetGeneFloat(alleles, G_HAND_WIDTH) + arm_thickness;
    hand_length = GetGeneFloat(alleles, G_HAND_LENGTH);
    hand_orientation = 1.5;
    hand_y = out->ankle_x * 1.5;
    out->ankle_gene95 = hand_length;
    out->ankle_y = hand_y;
    out->ankle_gene96 = GetGeneFloat(alleles, G_HAND_FINGER);
    out->ankle_orientation = 0.5;
    if (arm_type == 2)
    {
        if (!out->feet_flag1)
            hand_orientation = -0.5;
        out->ankle_orientation = hand_orientation;
    }
    out->ankle_visible = 0;
    out->neck_enabled = GetGeneInt(alleles, G_NECK_TYPE) != 0;
    neck_length = GetGeneFloat(alleles, G_NECK_LENGTH);
    neck_length_scaled = neck_length * (float)(body_max_dim * 0.5);
    out->neck_offset_x = GetGeneFloat(alleles, G_NECK_GIRAFFE) + neck_length_scaled;
    neck_thickness = GetGeneFloat(alleles, G_NECK_THICKNESS);
    out->neck_offset_y = neck_thickness * (float)(body_min_dim * 0.25);
    if (GetGeneInt(alleles, G_NECK_TYPE) == 2)
        out->neck_offset_x = 0.0;
    out->neck_part_enabled = 1;
    out->neck_default_color = 7;
    head_jointed = GetGeneInt(alleles, G_HEAD_JOINTED);
    neck_size = out->neck_offset_y * 100.0;
    out->neck_secondary_enabled = head_jointed != 0;
    out->neck_size_b = neck_size;
    out->neck_size_a = neck_size;
    neck_speed = GetGeneFloat(alleles, G_NECK_SPEED);
    out->neck_gene85_b = neck_speed;
    out->neck_gene85_a = neck_speed;
    head_shrunk = GetGeneFloat(alleles, G_HEAD_SHRUNK);
    head_scale = head_shrunk * GetGeneFloat(alleles, G_HEAD_GIANT);
    head_thick_skull = GetGeneFloat(alleles, G_HEAD_THICK_SKULL);
    head_size_gene = GetGeneFloat(alleles, G_HEAD_SIZE);
    head_area = (float)((float)((float)(head_thick_skull + head_size_gene) * 0.33000001) * _bones) * head_scale;
    head_aspect = GetGeneFloat(alleles, G_HEAD_SQUARE);
    if (head_aspect == 0.0)
        head_aspect = GetGeneFloat(alleles, G_HEAD_ASPECT);
    head_sqrt_input = head_aspect * head_area;
    head_x_growth = GetGeneFloat(alleles, G_HEAD_X_GROWTH) + 1.0;
    if (head_sqrt_input < 0.0)
        head_sqrt = checked_sqrtf(head_sqrt_input);
    else
        head_sqrt = fsqrt(head_sqrt_input);
    head_width = head_x_growth * head_sqrt;
    out->head_width = head_width;
    out->head_height = (float)(GetGeneFloat(alleles, G_HEAD_Y_GROWTH) + 1.0) * (float)(head_area / head_width);
    out->head_gene197 = GetGeneInt(alleles, G_RACCOON_EYE);
    out->eye_style = GetGeneInt(alleles, G_EYE_STYLE);
    if (GetGeneInt(alleles, G_BUGEYE) == 1)
        eyebox_x_or_default = 1.0;
    else
        eyebox_x_or_default = GetGeneFloat(alleles, G_EYEBOX_X);
    out->eye_size = eyebox_x_or_default;
    out->eye_spacing = GetGeneFloat(alleles, G_EYEBOX_Y);
    out->eye_height = fminf(GetGeneFloat(alleles, G_EYEBOX_SIZE), out->head_width - 0.2);
    head_has_back = GetGeneInt(alleles, G_HEAD_HAS_BACK);
    eye_height = out->eye_height;
    out->head_feature_enabled = head_has_back != 0;
    out->eyebrow_size = (float)(GetGeneFloat(alleles, G_EYE_SIZE) * eye_height) * 0.5;
    if (GetGeneInt(alleles, G_HAS_PUPIL))
    {
        eyebrow_size = out->eyebrow_size;
        pupil_scaled_size = GetGeneFloat(alleles, G_PUPIL_SIZE) * eyebrow_size;
    }
    else
    {
        pupil_scaled_size = 0.0;
    }
    out->eyebrow_offset = pupil_scaled_size;
    out->eyebrow_presence = GetGeneFloat(alleles, G_BROW_SIZE);
    out->eyebrow_angle = GetGeneFloat(alleles, G_BROW_SLANT);
    out->head_profile_flag = 0;
    if (GetGeneInt(alleles, G_BUGEYE) == 2)
    {
        head_height = out->head_height;
        out->head_profile_flag = 1;
        out->eye_spacing = 0.1;
        out->eye_height = fminf(head_height - 0.2, out->eye_height);
    }
    out->ear_style = GetGeneInt(alleles, G_EAR_STYLE);
    out->ear_gene120 = GetGeneFloat(alleles, G_EAR_FLOP);
    ear_shape = GetGeneInt(alleles, G_EAR_SHAPE);
    v48 = out->ear_style == 2;
    out->ear_variant = ear_shape;
    if (v48)
        ear_x = 0.0;
    else
        ear_x = GetGeneFloat(alleles, G_EAR_X);
    out->ear_gene121 = ear_x;
    ear_size = GetGeneFloat(alleles, G_EAR_SIZE);
    out->ear_gene122 = ear_size;
    out->ear_gene123_scaled = GetGeneFloat(alleles, G_EAR_ASPECT) * ear_size;
    out->ear_gene124 = GetGeneFloat(alleles, G_EAR_SLANT);
    ear_comp = GetGeneInt(alleles, G_EAR_COMP);
    out->ear_style_is_2_and_not_ear_comp = ear_comp;
    if (!ear_comp && out->ear_style == 2)
        out->ear_style_is_2_and_not_ear_comp = 1;
    out->ear_gene125 = GetGeneFloat(alleles, G_EAR_INTERIOR);
    out->mouth_style = GetGeneInt(alleles, G_TEETH_SHAPE);
    out->mouth_gene128 = GetGeneFloat(alleles, G_MOUTH_Y);
    mouth_size = GetGeneFloat(alleles, G_MOUTH_SIZE);
    out->mouth_gene129 = mouth_size;
    out->mouth_gene129_scaled = mouth_size * 0.33000001;
    if (!GetGeneInt(alleles, G_HAS_MOUTH))
        *(_QWORD *)&out->mouth_gene129 = 0;
    out->nose_gene130 = GetGeneFloat(alleles, G_JAW);
    has_upper_teeth_pair = GetGeneInt(alleles, G_TEETH_UPPER) && GetGeneInt(alleles, G_TEETH_UPPER2);
    out->nostril_pair_enabled = has_upper_teeth_pair;
    out->nostril_pair_disabled = has_upper_teeth_pair ^ 1;
    out->nose_gene133 = GetGeneFloat(alleles, G_TONGUE);
    out->mouth_shape = GetGeneInt(alleles, G_TONGUE_SEGS);
    out->nose_style = GetGeneInt(alleles, G_NOSE_STYLE);
    out->nose_marking_color_gene = GetGeneFloat(alleles, G_NOSE_Y);
    out->nose_marking_size = fminf(
        (float)(out->head_height - out->mouth_gene129_scaled) * out->mouth_gene128,
        GetGeneFloat(alleles, G_NOSE_SIZE));
    nose_inny_enabled = out->nose_marking_color_gene == 0.0 && GetGeneInt(alleles, G_NOSE_INNY);
    out->nose_marking_enabled = nose_inny_enabled;
    out->nose_gene139 = GetGeneFloat(alleles, G_NOSE_INTERIOR);
    tail_tag = GetGeneInt(alleles, G_TAIL_TAG);
    tail_joint_y = *(float *)&p_angle;
    joint_y_ptr = &out->tail_joint.y;
    out->tail_joint.variant = tail_tag;
    out->tail_joint.enabled = 1;
    out->tail_joint.scale = 1.0;
    out->tail_joint.x = 0.0;
    out->tail_joint.y = tail_joint_y;
    out->tail_joint.angle = GetGeneFloat(alleles, G_TAIL_ANGLE);
    out->tail_joint.mode = GetGeneInt(alleles, G_TAIL_JOINT_TYPE);
    out->tail_joint.flag = GetGeneInt(alleles, G_TAIL_STIFF) == 0;
    out->tail_joint.extra2 = 180.0;
    if (out->tail_joint.mode == 1)
    {
        range_min_ptr = &out->tail_joint.range_min;
        p_angle = &out->tail_joint.angle;
        joint_y_alt_ptr = &out->tail_joint.y;
    }
    else
    {
        tail_flexibility = GetGeneFloat(alleles, G_TAIL_FLEXIBILITY);
        range_min_ptr = &out->tail_joint.range_min;
        out->tail_joint.range_min = -tail_flexibility;
        joint_y_alt_ptr = &out->tail_joint.y;
        out->tail_joint.range_max = tail_flexibility;
        p_angle = &out->tail_joint.angle;
    }
    if (!out->tail_joint.mode)
    {
        joint_y_ptr = joint_y_alt_ptr;
        *range_min_ptr = fmaxf(fmaxf(15.0, (float)(out->derriere * 30.0) / 0.2) - out->tail_joint.angle, *range_min_ptr);
    }
    quadruped_copy = quadruped;
    if (quadruped)
    {
        if (GetGeneInt(alleles, G_TAIL_BOTTOM) && out->derriere == 0.0)
        {
            angle_ptr = p_angle;
            *joint_y_ptr = out->body_h - tail_joint_y;
            out->tail_joint.mode = 0;
            *angle_ptr = 90.0;
            *range_min_ptr = fmaxf(-45.0, *range_min_ptr);
        }
    }
    else
    {
        non_quad_tail_y_factor = 0.66670001;
        pat_belly = GetGeneFloat(alleles, G_PAT_BELLY);
        if (pat_belly < 1.0)
            non_quad_tail_y_factor = pat_belly;
        *joint_y_ptr = non_quad_tail_y_factor * out->body_h;
    }
    out->tail_joint.loco_signal = GetGeneInt(alleles, G_L_TAIL_SIGNAL);
    out->tail_joint.ftob_react = GetGeneInt(alleles, G_L_TAIL_FTOB_REACT);
    out->tail_joint.ftob_event = GetGeneInt(alleles, G_L_TAIL_FTOB_EVENT);
    out->tail_joint.btof_react = GetGeneInt(alleles, G_L_TAIL_BTOF_REACT);
    out->tail_joint.btof_event = GetGeneInt(alleles, G_L_TAIL_BTOF_EVENT);
    out->leg_joint.enabled = 1;
    out->leg_joint.scale = 1.0;
    leg_tag = GetGeneInt(alleles, G_LEG_TAG);
    leg_in2_low_allele = scratch.alleles[1][13];
    out->leg_joint.variant = leg_tag;
    if (leg_in2_low_allele != 3)
        leg_in2_or_default = GetGeneFloat(alleles, G_LEG_IN2);
    leg_joint_x = (float)(out->leg_thickness * 0.5) + (float)(GetGeneFloat(alleles, G_LEG_IN) + leg_in2_or_default);
    out->leg_joint.x = leg_joint_x;
    if (out->leg_pattern == 4 && out->leg_joint.variant == 1)
        out->leg_joint.x = (float)(out->leg_length * 0.25) + leg_joint_x;
    out->leg_joint.y = out->body_h;
    out->leg_joint.angle = GetGeneFloat(alleles, G_SPLAY);
    out->leg_joint.loco_signal = GetGeneInt(alleles, G_L_LEG_SIGNAL);
    out->leg_joint.ftob_react = GetGeneInt(alleles, G_L_LEG_FTOB_REACT);
    out->leg_joint.ftob_event = GetGeneInt(alleles, G_L_LEG_FTOB_EVENT);
    out->leg_joint.btof_react = GetGeneInt(alleles, G_L_LEG_BTOF_REACT);
    out->leg_joint.btof_event = GetGeneInt(alleles, G_L_LEG_BTOF_EVENT);
    out->leg_joint.mode = GetGeneInt(alleles, G_LEG_JOINT_TYPE);
    out->leg_joint.extra0 = GetGeneFloat(alleles, G_BREAK_FORCE);
    out->leg_joint.flag = GetGeneInt(alleles, G_LEG_AND_ARM_LIMP) != 0;
    out->leg_joint.extra2 = 180.0;
    joint_mode = out->leg_joint.mode;
    if (joint_mode != 1)
    {
        if (joint_mode == 2)
        {
            out->leg_joint.range_min = GetGeneFloat(alleles, G_LEG_FLEXIBILITY);
            out->leg_joint.range_max = 0.0;
            joint_angle = out->leg_joint.angle;
            out->leg_joint.angle = GetGeneFloat(alleles, G_LEG_FLEX_BIAS) + joint_angle;
        }
        else if (GetGeneInt(alleles, G_LEG_THRUST_BACK) == 1)
        {
            out->leg_joint.range_min = 0.0;
            out->leg_joint.range_max = 180.0;
        }
        else
        {
            leg_flex_bias = GetGeneFloat(alleles, G_LEG_FLEX_BIAS);
            out->leg_joint.range_min = leg_flex_bias - GetGeneFloat(alleles, G_LEG_FLEXIBILITY);
            leg_flex_bias_2 = GetGeneFloat(alleles, G_LEG_FLEX_BIAS);
            out->leg_joint.range_max = leg_flex_bias_2 + GetGeneFloat(alleles, G_LEG_FLEXIBILITY);
        }
    }
    leg_count = GetGeneInt(alleles, G_LEG_COUNT);
    out->part0_extra_mode_gene46 = leg_count;
    if (out->leg_joint.variant == 4 && leg_count >= 2)
        out->leg_joint.variant = 1;
    if (GetGeneInt(alleles, G_LOCO_SYNC) == 1)
        out->special_gene239_flags = 257;
    out->arm_joint.enabled = 1;
    out->arm_joint.scale = GetGeneFloat(alleles, G_ARM_NODE_SCALE);
    out->arm_joint.variant = GetGeneInt(alleles, G_ARM_TAG);
    out->arm_joint.extra0 = GetGeneFloat(alleles, G_BREAK_FORCE);
    out->arm_joint.flag = GetGeneInt(alleles, G_LEG_AND_ARM_LIMP) != 0;
    out->arm_joint.loco_signal = GetGeneInt(alleles, G_L_ARM_SIGNAL);
    out->arm_joint.ftob_react = GetGeneInt(alleles, G_L_ARM_FTOB_REACT);
    out->arm_joint.ftob_event = GetGeneInt(alleles, G_L_ARM_FTOB_EVENT);
    out->arm_joint.btof_react = GetGeneInt(alleles, G_L_ARM_BTOF_REACT);
    out->arm_joint.btof_event = GetGeneInt(alleles, G_L_ARM_BTOF_EVENT);
    out->arm_joint.mode = GetGeneInt(alleles, G_ARM_JOINT_TYPE);
    if (leg_in2_low_allele == 3)
        leg_in2_for_arm = 0.0;
    else
        leg_in2_for_arm = GetGeneFloat(alleles, G_LEG_IN2);
    arm_joint_x = (float)((float)((float)-GetGeneFloat(alleles, G_LEG_IN) - leg_in2_for_arm) + out->body_w) - (float)(out->arm_thickness * 0.5);
    out->arm_joint.x = arm_joint_x;
    if (out->leg_pattern == 4 && out->arm_joint.variant == 1)
        out->arm_joint.x = arm_joint_x - (float)(out->leg_length * 0.25);
    out->arm_joint.y = out->body_h;
    negative_splay = -GetGeneFloat(alleles, G_SPLAY);
    out->arm_joint.angle = negative_splay - GetGeneFloat(alleles, G_ARM_FORWARD);
    out->arm_joint.extra2 = 180.0;
    arm_joint_mode = out->arm_joint.mode;
    if (arm_joint_mode != 1)
    {
        if (arm_joint_mode == 2)
        {
            out->arm_joint.range_min = GetGeneFloat(alleles, G_ARM_FLEXIBILITY);
            out->arm_joint.range_max = 0.0;
            arm_angle = out->arm_joint.angle;
            out->arm_joint.angle = GetGeneFloat(alleles, G_ARM_FLEX_BIAS) + arm_angle;
        }
        else
        {
            negative_arm_flex_bias = -GetGeneFloat(alleles, G_ARM_FLEX_BIAS);
            out->arm_joint.range_min = negative_arm_flex_bias - GetGeneFloat(alleles, G_ARM_FLEXIBILITY);
            arm_flexibility = GetGeneFloat(alleles, G_ARM_FLEXIBILITY);
            out->arm_joint.range_max = arm_flexibility - GetGeneFloat(alleles, G_ARM_FLEX_BIAS);
        }
    }
    out->upper_arm_joint_a = out->arm_joint;
    upper_arm_tag = GetGeneInt(alleles, G_UPARM_TAG);
    biped_copy = is_biped;
    out->upper_arm_joint_a.variant = upper_arm_tag;
    out->upper_arm_joint_a.enabled = upper_arm_tag != 0;
    out->upper_arm_joint_a.x = body_width;
    if (biped_copy && quadruped_copy)
        out->upper_arm_joint_a.x = body_width - out->body_back_offset;
    body_h_copy = out->body_h;
    upper_arm_y = (float)(GetGeneFloat(alleles, G_UPARM_Y) * body_h_copy) + body_base_y;
    out->upper_arm_joint_a.y = upper_arm_y;
    out->upper_arm_joint_a.y = fminf_checked(upper_arm_y, body_base_y + out->body_back_offset);
    out->upper_arm_joint_a.angle = GetGeneFloat(alleles, G_UPARM_ANGLE) - 90.0;
    out->upper_arm_joint_b = out->upper_arm_joint_a;
    upper_arm_goofy = GetGeneInt(alleles, G_UPARM_GOOFY);
    if (upper_arm_goofy == 3)
    {
        out->upper_arm_joint_b.enabled = 0;
    }
    else if (upper_arm_goofy == 1)
    {
        out->upper_arm_joint_b.angle = out->upper_arm_joint_b.angle + 30.0;
        out->upper_arm_joint_b.y = out->upper_arm_joint_b.y + 0.03125;
    }
    else
    {
        if (upper_arm_goofy == 2)
            out->upper_arm_joint_a.enabled = 0;
        out->upper_arm_joint_b.angle = -out->upper_arm_joint_b.angle;
        out->upper_arm_joint_b.x = body_mirror_x;
        if (biped_copy && quadruped_copy)
            out->upper_arm_joint_b.x = body_mirror_x - out->body_back_offset;
    }
    if (out->tail_exists && !GetGeneInt(alleles, G_TAIL_BOTTOM) && !biped_copy)
    {
        out->upper_arm_joint_a.enabled = 0;
        out->upper_arm_joint_b.enabled = 0;
    }
    if (out->arm_joint.variant == 1 && out->body_h > out->body_w)
    {
        out->arm_joint.mode = out->leg_joint.mode;
        out->arm_joint.range_min = out->leg_joint.range_min;
        out->arm_joint.range_max = out->leg_joint.range_max;
    }
    out->neck_joint.enabled = 1;
    out->neck_joint.scale = 1.0;
    neck_angle_base = -90.0 - GetGeneFloat(alleles, G_NECK_ANGLE);
    out->neck_joint.angle = neck_angle_base - GetGeneFloat(alleles, G_NECK_COCK);
    out->neck_joint.variant = GetGeneInt(alleles, G_NECK_TAG);
    neck_mount_offset = 0.0;
    out->neck_joint.x = body_width - out->body_back_offset;
    out->neck_joint.y = body_base_y;
    neck_ontop = GetGeneFloat(alleles, G_NECK_ONTOP);
    neck_ontop_copy = neck_ontop;
    joint_x_ptr = &out->neck_joint.x;
    if (out->neck_joint.variant == 4)
    {
        if (GetGeneInt(alleles, G_NECK_TYPE) == 2)
        {
            neck_mount_offset = 0.125;
        }
        else
        {
            neck_mount_offset = out->neck_offset_y * 0.5;
            if (neck_ontop > 0.0)
            {
                joint_x_ptr = &out->neck_joint.x;
                out->neck_offset_x = neck_mount_offset + out->neck_offset_x;
            }
        }
    }
    out->neck_joint.x = out->neck_joint.x - neck_mount_offset;
    out->neck_joint.y = neck_mount_offset + out->neck_joint.y;
    if (!biped_copy || !quadruped_copy)
    {
        if (neck_ontop <= 0.0)
        {
            neck_slouch = GetGeneFloat(alleles, G_NECK_SLOUCH);
            neck_slouch_adjusted = neck_slouch;
            if (out->body_h > out->body_w)
                neck_slouch_adjusted = neck_slouch * 0.66600001;
            if (neck_slouch_adjusted > 0.0)
            {
                *joint_x_ptr = body_width - neck_mount_offset;
                neck_y = fmaxf((float)(body_base_y + out->body_back_offset) + neck_mount_offset, sub_1400C65E0());
                out->neck_joint.y = neck_y;
                if (out->upper_arm_joint_a.enabled)
                    out->upper_arm_joint_a.y = fmaxf(neck_y + neck_mount_offset, out->upper_arm_joint_a.y);
                out->neck_joint.angle = fmaxf(-150.0, out->neck_joint.angle + 15.0);
            }
        }
        else if (GetGeneInt(alleles, G_NECK_TYPE) == 2)
        {
            out->neck_joint.x = sub_1400C65E0();
            out->neck_joint.y = 0.0;
        }
        else
        {
            *joint_x_ptr = sub_1400C65E0();
        }
    }
    out->neck_joint.loco_signal = GetGeneInt(alleles, G_L_NECK_SIGNAL);
    out->neck_joint.ftob_react = GetGeneInt(alleles, G_L_NECK_FTOB_REACT);
    out->neck_joint.ftob_event = GetGeneInt(alleles, G_L_NECK_FTOB_EVENT);
    out->neck_joint.btof_react = GetGeneInt(alleles, G_L_NECK_BTOF_REACT);
    out->neck_joint.btof_event = GetGeneInt(alleles, G_L_NECK_BTOF_EVENT);
    out->neck_joint.mode = GetGeneInt(alleles, G_NECK_JOINT_TYPE);
    out->neck_joint.flag = GetGeneInt(alleles, G_NECK_STIFF) == 0;
    neck_joint_mode = out->neck_joint.mode;
    if (neck_joint_mode != 1)
    {
        neck_range_min_ptr = &out->neck_joint.range_min;
        range_max_ptr = &out->neck_joint.range_max;
        if (neck_joint_mode == 2)
        {
            *neck_range_min_ptr = GetGeneFloat(alleles, G_NECK_FLEXIBILITY);
            *range_max_ptr = 0.0;
            neck_angle_tmp = out->neck_joint.angle;
            out->neck_joint.angle = GetGeneFloat(alleles, G_NECK_FLEX_BIAS) + neck_angle_tmp;
            goto LABEL_210;
        }
        goto LABEL_209;
    }
    if (scratch.alleles[1][189] != 2)
    {
        out->neck_joint.mode = 0;
        neck_range_min_ptr = &out->neck_joint.range_min;
        range_max_ptr = &out->neck_joint.range_max;
    LABEL_209:
        neck_flex_bias = GetGeneFloat(alleles, G_NECK_FLEX_BIAS);
        *neck_range_min_ptr = neck_flex_bias - GetGeneFloat(alleles, G_NECK_FLEXIBILITY);
        neck_flex_bias_2 = GetGeneFloat(alleles, G_NECK_FLEX_BIAS);
        *range_max_ptr = neck_flex_bias_2 + GetGeneFloat(alleles, G_NECK_FLEXIBILITY);
    }
LABEL_210:
    LOBYTE(out->neck_joint.extra1) = 1;
    if (!biped_copy && !quadruped_copy)
    {
        if (neck_ontop_copy > 0.0)
        {
            out->neck_joint.angle = out->neck_joint.angle + 60.0;
            out->neck_joint.x = body_width - neck_mount_offset;
            out->neck_joint.y = fmaxf((float)(body_base_y + out->body_back_offset) + neck_mount_offset, sub_1400C65E0());
        }
        upper_arm_variant = out->upper_arm_joint_a.variant;
        if (upper_arm_variant)
        {
            out->upper_arm_joint_a.enabled = 0;
            out->upper_arm_joint_b.enabled = 0;
            out->arm_joint.variant = upper_arm_variant;
            out->arm_joint.angle = out->upper_arm_joint_a.angle + 90.0;
        }
    }
    out->part5_angle_neg = -out->neck_joint.angle;
    if (GetGeneInt(alleles, G_LEG_THRUST_BACK) == 2)
    {
        forced_splay_angle = GetGeneFloat(alleles, G_SPLAY) * 3.0;
        out->leg_joint.angle = forced_splay_angle;
        out->arm_joint.angle = -forced_splay_angle;
    }
    out->adornment.antler_x = GetGeneInt(alleles, G_ANTLER_X);
    out->adornment.hat_rake = GetGeneFloat(alleles, G_HAT_RAKE);
    out->adornment.antler_w = GetGeneFloat(alleles, G_ANTLER_W);
    out->adornment.antler_h = GetGeneFloat(alleles, G_ANTLER_H);
    out->adornment.antler_taper = GetGeneFloat(alleles, G_ANTLER_TAPER);
    out->adornment.antler_pom = GetGeneFloat(alleles, G_ANTLER_POM);
    out->adornment._unk18 = 0;
    out->adornment.antler_color = GetGeneInt(alleles, G_ANTLER_COLOR);
    if (GetGeneInt(alleles, G_POM_USECOLOR))
        selected_pom_color = GetGeneInt(alleles, G_POM_COLOR);
    else
        selected_pom_color = out->adornment.antler_color;
    out->adornment.pom_color = selected_pom_color;
    out->adornment.antler_color_mix = 0.25;
    out->adornment.antler_rec = GetGeneInt(alleles, G_ANTLER_REC);
    out->adornment.antler_rec2 = GetGeneInt(alleles, G_ANTLER_REC2);
    out->adornment.antler_flip = GetGeneInt(alleles, G_ANTLER_FLIP) != 0;
    out->adornment.antler_scaleh_a = GetGeneFloat(alleles, G_ANTLER_SCALEH);
    antler_scale_w = GetGeneFloat(alleles, G_ANTLER_SCALEW);
    out->adornment.antler_scaleh_b = out->adornment.antler_scaleh_a;
    out->adornment.antler_scalew_a = antler_scale_w;
    out->adornment.antler_scalew_b = antler_scale_w;
    out->adornment.antler_angle = GetGeneFloat(alleles, G_ANTLER_ANGLE);
    out->adornment.antler_angle2 = GetGeneFloat(alleles, G_ANTLER_ANGLE2);
    out->adornment.antler_angle_rand = GetGeneFloat(alleles, G_ANTLER_ANGLE_RAND);
    out->adornment.antler_t1 = GetGeneFloat(alleles, G_ANTLER_T1);
    out->adornment.antler_t2 = GetGeneFloat(alleles, G_ANTLER_T2);
    if (out->adornment.antler_rec && out->adornment.antler_rec2)
        antler_mod = GetGeneInt(alleles, G_ANTLER_MOD);
    else
        antler_mod = 3;
    out->adornment.antler_mod = antler_mod;
    out->adornment._unk1C = 0;
    hat_size_ptr = &out->adornment.hat_size;
    if (GetGeneInt(alleles, G_HAT_EXISTS))
        hat_size = GetGeneFloat(alleles, G_HAT_SIZE);
    else
        hat_size = 0.0;
    *hat_size_ptr = hat_size;
    out->adornment.hat_aspect_size = GetGeneFloat(alleles, G_HAT_ASPECT) * hat_size;
    out->adornment.hat_taper = GetGeneFloat(alleles, G_HAT_TAPER);
    if (GetGeneInt(alleles, G_HAT_POM_IS_LID) && out->adornment.hat_pom > 0.0)
    {
        out->adornment.hat_pom = 1.0 - out->adornment.hat_taper;
        hat_selected_color = out->adornment.antler_color;
    }
    else
    {
        out->adornment.hat_pom = GetGeneFloat(alleles, G_HAT_POM);
        hat_selected_color = out->adornment.pom_color;
    }
    out->adornment.hat_color1 = hat_selected_color;
    out->adornment.hat_clone = GetGeneFloat(alleles, G_HAT_CLONE);
    out->adornment.hat_color0 = out->adornment.antler_color;
    out->adornment.hat_color_mix = 0.25;
    out->adornment.hat_back_enabled = 1;
    out->adornment.hat_front_enabled = 1;
    out->adornment.hat_flip = GetGeneInt(alleles, G_HAT_FLIP) != 0;
    out->adornment.hat_back_scale = GetGeneFloat(alleles, G_HAT_BACK_SCALE);
    out->adornment.hat_back_scale_base = 1.0;
    out->adornment.hat_front_scale = GetGeneFloat(alleles, G_HAT_FRONT_SCALE);
    out->adornment.hat_front_scale_base = 1.0;
    out->adornment.hat_back_angle = GetGeneFloat(alleles, G_HAT_BACK_ANGLE);
    out->adornment.hat_front_angle = GetGeneFloat(alleles, G_HAT_FRONT_ANGLE);
    out->adornment.hat_angle_rand = GetGeneFloat(alleles, G_HAT_ANGLE_RAND);
    hat_t = GetGeneFloat(alleles, G_HAT_T);
    out->adornment.hat_t_a = hat_t;
    out->adornment.hat_t_b = hat_t;
    out->adornment.hat_mode = 3;
    out->adornment.hat_enabled_default = 1;
    if (!GetGeneInt(alleles, G_HAS_ANTLERS))
    {
        out->adornment.antler_w = 0.0;
        *hat_size_ptr = 0.0;
    }
    base_brown = GetGeneInt(alleles, G_BASE_BROWN);
    base_brown_index = PositiveMod(base_brown, 4);
    base_brown_index_copy = base_brown_index;
    base_red = GetGeneInt(alleles, G_BASE_RED);
    if (GetGeneInt(alleles, G_GREEN_KNOCKOUT))
    {
        blue_base_color = dword_1403DB168;
        base_color_candidate = dword_1403DB168;
        light_base_color = dword_1403DB174;
        spot_color_candidate = dword_1403DB174;
        transparent_color_low = dword_1403DAE54;
        alt_color_candidate = dword_1403DAE54;
    LABEL_253:
        switch (base_red)
        {
        case 1u:
            base_color_candidate = dword_1403DB18C;
            final_base_candidate = dword_1403DB1C8;
            break;
        case 2u:
            base_color_candidate = dword_1403DB1BC;
            spot_color_candidate = dword_1403DB1C8;
            final_base_candidate = dword_1403DB1B8;
            break;
        case 3u:
            spot_color_candidate = dword_1403DB1C8;
            final_base_candidate = dword_1403DB1C8;
            base_color_candidate = dword_1403DB184;
            alt_color_candidate = dword_1403DB1E8;
            break;
        default:
            if (base_brown_index_copy == 1)
            {
                base_color_candidate = dword_1403DB16C;
                alt_color_candidate = blue_base_color;
                final_base_candidate = dword_1403DB170;
            }
            else if (base_brown_index_copy == 2)
            {
                base_color_candidate = dword_1403DB178;
                final_base_candidate = blue_base_color;
                spot_color_candidate = dword_1403DB170;
                alt_color_candidate = dword_1403DB16C;
            }
            else
            {
                alt_color_candidate = dword_1403DB170;
                final_base_candidate = light_base_color;
            }
            break;
        }
        goto LABEL_264;
    }
    base_green = GetGeneInt(alleles, G_BASE_GREEN);
    transparent_color_low = dword_1403DAE54;
    alt_color_candidate = dword_1403DAE54;
    blue_base_color = dword_1403DB168;
    base_color_candidate = dword_1403DB168;
    light_base_color = dword_1403DB174;
    spot_color_candidate = dword_1403DB174;
    final_base_candidate = dword_1403DAE54;
    switch (base_green)
    {
    case 1:
        if (base_red > 1)
        {
            if (base_red == 2)
            {
                spot_color_candidate = dword_1403DB1CC;
                final_base_candidate = dword_1403DB1CC;
                base_color_candidate = dword_1403DB190;
            }
        }
        else
        {
            base_color_candidate = dword_1403DB1EC;
            alt_color_candidate = dword_1403DB194;
            final_base_candidate = dword_1403DB1D0;
        }
        break;
    case 2:
        if (base_red)
        {
            if (base_red == 1)
            {
                base_color_candidate = dword_1403DB19C;
                spot_color_candidate = dword_1403DB194;
                final_base_candidate = dword_1403DB1D8;
            }
            else if (base_red == 2)
            {
                base_color_candidate = dword_1403DB198;
                spot_color_candidate = dword_1403DB1DC;
            }
        }
        else
        {
            base_color_candidate = dword_1403DB19C;
            spot_color_candidate = dword_1403DB190;
            final_base_candidate = dword_1403DB1D8;
        }
        break;
    case 3:
        base_color_candidate = dword_1403DB1C4;
        alt_color_candidate = dword_1403DB19C;
        final_base_candidate = dword_1403DB1D8;
        spot_color_candidate = dword_1403DB1EC;
        break;
    default:
        base_brown_index_copy = base_brown_index;
        goto LABEL_253;
    }
LABEL_264:
    if ((_BYTE)alt_color_candidate == transparent_color_low && BYTE1(alt_color_candidate) == BYTE1(dword_1403DAE54) && BYTE2(alt_color_candidate) == BYTE2(dword_1403DAE54))
    {
        alt_color_candidate = base_color_candidate;
    }
    if ((_BYTE)final_base_candidate == transparent_color_low && BYTE1(final_base_candidate) == BYTE1(dword_1403DAE54) && BYTE2(final_base_candidate) == BYTE2(dword_1403DAE54))
    {
        final_base_candidate = alt_color_candidate;
    }
    base_cream = GetGeneFloat(alleles, G_BASE_CREAM);
    if (base_cream <= 0.66000003)
    {
        final_base_candidate = base_color_candidate;
        if (base_cream > 0.33000001)
            final_base_candidate = alt_color_candidate;
    }
    out->color0 = final_base_candidate;
    alt_blue = GetGeneInt(alleles, G_ALT_BLUE);
    if (alt_blue == 1)
    {
        out->color2 = dword_1403DB1A8;
    LABEL_280:
        alt_blue_color = dword_1403DB150;
        goto LABEL_281;
    }
    if (alt_blue == 2)
    {
        alt_blue_color = dword_1403DB1A4;
        goto LABEL_281;
    }
    v48 = alt_blue == 3;
    alt_blue_color = dword_1403DB19C;
    if (!v48)
        goto LABEL_280;
LABEL_281:
    out->color2 = alt_blue_color;
    if (GetGeneInt(alleles, G_SPOT_YELLOW) > 0)
    {
        spot_color_candidate = dword_1403DB194;
        if ((_WORD)final_base_candidate != (_WORD)dword_1403DB194 || (color_is_yellow = 1, BYTE2(final_base_candidate) != BYTE2(dword_1403DB194)))
        {
            color_is_yellow = 0;
        }
        if (color_is_yellow)
            spot_color_candidate = dword_1403DB16C;
    }
    out->color1 = spot_color_candidate;
    white = GetGeneInt(alleles, G_WHITE);
    white_is_lethal = GetGeneInt(alleles, G_WHITE_IS_LETHAL);
    white_is_lethal_copy = white_is_lethal;
    if (white == 1)
    {
        out->color0 = -2302756;
        if (white_is_lethal)
        {
            out->color1 = -2302756;
            out->color2 = -2302756;
        }
    }
    scratch.coat_palette[1] = dword_1403DB174;
    scratch.coat_palette[2] = dword_1403DB170;
    scratch.coat_palette[3] = dword_1403DB1CC;
    scratch.coat_palette[4] = dword_1403DB1E8;
    scratch.coat_palette[5] = dword_1403DB154;
    scratch.coat_palette[6] = dword_1403DB194;
    scratch.coat_palette[7] = dword_1403DB188;
    scratch.coat_palette[8] = dword_1403DB17C;
    scratch.coat_palette[9] = dword_1403DB178;
    scratch.coat_palette[10] = dword_1403DB1EC;
    scratch.coat_palette[11] = dword_1403DB16C;
    scratch.coat_palette[12] = dword_1403DB1B4;
    scratch.coat_palette[13] = dword_1403DB1E0;
    scratch.coat_palette[14] = dword_1403DB164;
    scratch.coat_palette[0] = dword_1403DB1C8;
    scratch.coat_palette[15] = dword_1403DB1E4;
    skin_hue_min_index = PositiveMod(
        scratch.alleles[G_ASPECT][G_SKIN_HUE] + 4 * scratch.alleles[G_ASPECT][G_SKIN_HUE2],
        16);
    skin_hue_max_index = PositiveMod(scratch.alleles[G_SIZE][G_SKIN_HUE] + 4 * scratch.alleles[G_SIZE][G_SKIN_HUE2], 16);
    if (GetGeneInt(alleles, G_SWAP_BASE_SPOT) == 1)
    {
        temp_color0 = out->color0;
        out->color0 = out->color1;
        out->color1 = temp_color0;
        out->adornment.coat_swap_mode = 1;
    }
    else if (GetGeneInt(alleles, G_SWAP_ALT_SPOT) == 1)
    {
        temp_color1 = out->color1;
        out->color1 = out->color2;
        out->color2 = temp_color1;
    }
    hoof_palette[0] = dword_1403DB178;
    hoof_palette[1] = dword_1403DB178;
    hoof_palette[2] = dword_1403DB150;
    hoof_palette[3] = dword_1403DB1A8;
    hoof_color_index = GetGeneInt(alleles, G_HOOF_COLOR);
    out->color4 = hoof_palette[PositiveMod(hoof_color_index, 4)];
    out->color5_white = dword_1403DB164;
    out->color6 = dword_1403DB18C;
    out->color10 = dword_1403DB164;
    out->color11 = dword_1403DB1C8;
    out->color15 = dword_1403DB1BC;
    out->color16 = dword_1403DB150;
    out->color17 = dword_1403DB18C;
    out->color18 = dword_1403DB1A8;
    out->color19 = dword_1403DB164;
    eye_hue = GetGeneInt(alleles, G_EYE_HUE);
    out->color8_random = *(_DWORD *)sub_140072A70(&p_angle, eye_hue, 50, 84);
    out->adornment.coat_swap_mode = 0;
    if (GetGeneInt(alleles, G_BASE_BLACK) <= 0)
    {
        hash_passes = 2;
    }
    else
    {
        hash_passes = 2;
        if (GetGeneInt(alleles, G_AGOUTI) <= 0)
        {
            out->adornment.coat_swap_mode = 2;
            out->leg_color_index = 2;
            out->arm_color_index = 2;
            out->feet_or_ankle_override = 2;
            out->feet_override = 2;
            out->neck_override = 2;
            out->head_color_index = 2;
            out->tail_color_index = 2;
            out->head_override = 2;
        }
        else
        {
            out->leg_override_b = 2;
            out->leg_marking_scale = 0.5;
            out->arm_override_b = 2;
            out->arm_marking_scale = 0.5;
            out->tail_color_index = 2;
            if (scratch.alleles[0][192] > 0)
                out->head_override = 2;
        }
    }
    if (GetGeneInt(alleles, G_BELLY_ALT) == 1)
    {
        out->leg_color_index = 2;
        out->arm_color_index = 2;
        out->feet_or_ankle_override = 2;
        out->feet_override = 2;
    }
    else if (GetGeneInt(alleles, G_BELLY_ALT) == 2)
    {
        out->leg_color_index = 1;
        out->arm_color_index = 1;
        out->feet_or_ankle_override = 1;
        out->feet_override = 1;
    }
    if (GetGeneInt(alleles, G_TAIL_ALT) == 1)
    {
        out->tail_color_index = 1;
    }
    else if (GetGeneInt(alleles, G_TAIL_ALT) == 2)
    {
        out->tail_color_index = 2;
    }
    p_feet_override = &out->feet_override;
    if (GetGeneInt(alleles, G_FOOT_IS_HOOF) > 0)
        *p_feet_override = 4;
    if (GetGeneInt(alleles, G_SKIN_HEAD) >= 1)
    {
        out->head_color_index = 3;
        out->head_override = 3;
    }
    if (GetGeneInt(alleles, G_SKIN_HEAD) >= 2)
    {
        out->neck_override = 3;
        p_feet_override = &out->feet_override;
        out->adornment.coat_swap_mode = 3;
    }
    if (GetGeneInt(alleles, G_SKIN_HANDS) >= 1)
        out->feet_or_ankle_override = 3;
    if (GetGeneInt(alleles, G_SKIN_HANDS) >= 2)
    {
        out->arm_color_index = 3;
        out->arm_override_a = 3;
        out->leg_color_index = 3;
        out->leg_override_a = 3;
        out->tail_color_index = 3;
        out->tail_override = 3;
        *p_feet_override = 3;
    }
    out->pat_split = GetGeneFloat(alleles, G_PAT_SPLIT);
    out->pat_belly = GetGeneFloat(alleles, G_PAT_BELLY);
    out->gene193_any = GetGeneInt(alleles, G_BELLY_ALT) != 0;
    out->pat_stripe = GetGeneFloat(alleles, G_PAT_STRIPE);
    out->pat_spot = GetGeneFloat(alleles, G_PAT_SPOT);
    out->const1_a = 1;
    out->const1_b = 1;
    out->pat_perlin = GetGeneFloat(alleles, G_PAT_PERLIN);
    out->pat_perlin2 = GetGeneFloat(alleles, G_PAT_PERLIN2);
    out->pat_perlin_size = (int)GetGeneFloat(alleles, G_PAT_PERLIN_SIZE);
    feature_flags_ptr_0 = &out->feature_flags;
    if (GetGeneInt(alleles, G_HIGH_INTELLECT) == 1)
        *feature_flags_ptr_0 |= 1u;
    feature_flags_ptr_1 = &out->feature_flags;
    if (GetGeneInt(alleles, G_HAS_ANTLERS) && GetGeneFloat(alleles, G_HAT_SIZE) > 0.5)
    {
        *feature_flags_ptr_0 |= 1u;
        feature_flags_ptr_1 = &out->feature_flags;
    }
    if (GetGeneInt(alleles, G_SPINAL_LOCO) == 1)
        *feature_flags_ptr_0 |= 0x100u;
    else
        feature_flags_ptr_1 = &out->feature_flags;
    if (GetGeneInt(alleles, G_LIMP) == 1)
    {
        flag_temp_0 = *feature_flags_ptr_0;
        feature_flags_ptr_2 = &out->feature_flags;
        *feature_flags_ptr_1 = flag_temp_0 | 0x20;
    }
    else
    {
        feature_flags_ptr_2 = feature_flags_ptr_1;
    }
    if (GetGeneInt(alleles, G_NARCOLEPSY) == 1)
        *feature_flags_ptr_1 |= 0x80u;
    else
        feature_flags_ptr_2 = feature_flags_ptr_1;
    if (GetGeneInt(alleles, G_TAIL_WAG) == 1)
    {
        feature_flags_ptr_3 = &out->feature_flags;
        *feature_flags_ptr_2 = *feature_flags_ptr_1 | 0x1000000;
    }
    else
    {
        feature_flags_ptr_3 = feature_flags_ptr_2;
    }
    feature_flags_ptr_4 = feature_flags_ptr_2;
    if (white)
    {
        feature_flags_ptr_4 = feature_flags_ptr_3;
        if (white_is_lethal_copy)
        {
            if (GENE_PROPS[187].values[scratch.alleles[0][187]] > 0.0)
                *feature_flags_ptr_2 |= 0x40u;
        }
    }
    feature_flags_ptr_5 = feature_flags_ptr_4;
    if (scratch.alleles[1][209] > 0)
    {
        brain_spastic_allele0 = alleles[0][209];
        brain_spastic_allele1 = alleles[1][209];
        if (alleles[0][209] != 1)
        {
            if (alleles[1][209] != 1)
            {
            LABEL_344:
                feature_flags_ptr_6 = feature_flags_ptr_4;
                if (brain_spastic_allele0 == 2 || (feature_flags_ptr_6 = feature_flags_ptr_5, brain_spastic_allele1 == 2))
                {
                    feature_flags_ptr_5 = feature_flags_ptr_6;
                    *feature_flags_ptr_6 = *feature_flags_ptr_4 | 8;
                }
                goto LABEL_347;
            }
            feature_flags_ptr_5 = &out->feature_flags;
        }
        *feature_flags_ptr_4 |= 4u;
        goto LABEL_344;
    }
LABEL_347:
    if (GetGeneInt(alleles, G_NOSE_HUE) == 1 || out->nose_marking_size > 0.14)
    {
        *feature_flags_ptr_5 |= 0x8000u;
        feature_flags_ptr_7 = &out->feature_flags;
    }
    else
    {
        feature_flags_ptr_7 = feature_flags_ptr_5;
    }
    if (out->neck_joint.angle <= -150.0)
    {
        *feature_flags_ptr_5 |= 0x10000u;
        feature_flags_ptr_5 = feature_flags_ptr_7;
    }
    if (out->ear_gene122 >= 0.17)
    {
        feature_flags_ptr_8 = feature_flags_ptr_5;
    }
    else
    {
        *feature_flags_ptr_5 |= 0x20000u;
        feature_flags_ptr_8 = &out->feature_flags;
    }
    feature_flags_ptr_9 = feature_flags_ptr_5;
    if (GetGeneFloat(alleles, G_HEAD_SHRUNK) < 0.80000001 || (feature_flags_ptr_9 = feature_flags_ptr_8, out->nose_gene130 >= 0.050000001))
    {
        *feature_flags_ptr_5 |= 0x400000u;
        feature_flags_ptr_5 = feature_flags_ptr_9;
    }
    if (GetGeneInt(alleles, G_BASE_BLACK) <= 0)
    {
        feature_flags_ptr_A = feature_flags_ptr_5;
    }
    else
    {
        *feature_flags_ptr_5 |= 0x40000u;
        feature_flags_ptr_A = &out->feature_flags;
    }
    if (out->eyebrow_size <= 0.07)
        feature_flags_ptr_A = feature_flags_ptr_5;
    else
        *feature_flags_ptr_5 |= 0x80000u;
    if (GetGeneFloat(alleles, G_PAT_PERLIN2) <= 0.1)
    {
        feature_flags_ptr_B = feature_flags_ptr_A;
    }
    else
    {
        flag_temp_1 = *feature_flags_ptr_5;
        feature_flags_ptr_B = &out->feature_flags;
        *feature_flags_ptr_A = flag_temp_1 | 0x200000;
    }
    if (_bones <= 1.1)
        feature_flags_ptr_B = feature_flags_ptr_A;
    else
        *feature_flags_ptr_A |= 0x1000u;
    if (GetGeneInt(alleles, G_EYE_HUE) == 198)
    {
        flag_temp_2 = *feature_flags_ptr_A;
        feature_flags_ptr_C = &out->feature_flags;
        *feature_flags_ptr_B = flag_temp_2 | 0x2000;
    }
    else
    {
        feature_flags_ptr_C = feature_flags_ptr_B;
    }
    if (GetGeneInt(alleles, G_RACCOON_EYE) == 1)
    {
        *feature_flags_ptr_B |= 0x4000u;
        feature_flags_ptr_B = feature_flags_ptr_C;
    }
    if (out->mouth_style == 3 && GetGeneInt(alleles, G_RAMPAGE))
        *feature_flags_ptr_B |= 0x800000u;
    out->body_area_ratio = (float)((float)(out->body_h * out->body_w) / (float)(out->leg_length * out->leg_thickness)) + (float)((float)(out->body_h * out->body_w) / (float)(out->leg_length * out->leg_thickness));
    out->body_area_ratio = out->body_area_ratio / fmaxf(GetGeneFloat(alleles, G_SPEED_FACTOR), 0.1);
    if (GetGeneInt(alleles, G_SPINAL_LOCO) == 2)
    {
        out->leg_angle_b = out->leg_angle_b + out->leg_angle_b;
        out->body_area_ratio = out->body_area_ratio * 0.5;
    }
    stiff_joints = GetGeneFloat(alleles, G_STIFF_JOINTS);
    if (stiff_joints > 0.0)
    {
        out->leg_joint.range_max = stiff_joints * out->leg_joint.range_max;
        out->leg_joint.range_min = stiff_joints * out->leg_joint.range_min;
        out->arm_joint.range_max = stiff_joints * out->arm_joint.range_max;
        out->arm_joint.range_min = stiff_joints * out->arm_joint.range_min;
        out->upper_arm_joint_a.range_max = stiff_joints * out->upper_arm_joint_a.range_max;
        out->upper_arm_joint_a.range_min = stiff_joints * out->upper_arm_joint_a.range_min;
        out->upper_arm_joint_b.range_max = stiff_joints * out->upper_arm_joint_b.range_max;
        out->upper_arm_joint_b.range_min = stiff_joints * out->upper_arm_joint_b.range_min;
        out->neck_joint.range_max = stiff_joints * out->neck_joint.range_max;
        out->neck_joint.range_min = stiff_joints * out->neck_joint.range_min;
        out->tail_joint.range_max = stiff_joints * out->tail_joint.range_max;
        out->tail_joint.range_min = stiff_joints * out->tail_joint.range_min;
    }
    out->litter_size = GetGeneInt(alleles, G_LITTER_SIZE);
    out->omnivore = GetGeneInt(alleles, G_OMNIVORE) != 0;
    old_age = GetGeneInt(alleles, G_OLD_AGE);
    hash_ptr = &alleles[0][3];
    out->old_age_plus_9 = old_age + 9;
    do
    {
        hash_inner_count = 40;
        do
        {
            hash_mix_a = 1139564289 * (*(hash_ptr - 2) + 1) + 65599 * (hash_ptr[1] + 1 + 65599 * (*hash_ptr + 1 + 65599 * (*(hash_ptr - 1) + 1)));
            hash_mix_b = *(hash_ptr - 3) + 1;
            hash_byte = hash_ptr[2];
            hash_ptr += 6;
            alleles_hash = hash_byte + 1 + 372007231 * hash_mix_b + hash_mix_a - 701829503 * alleles_hash;
            --hash_inner_count;
        } while (hash_inner_count);
        --hash_passes;
    } while (hash_passes);
    selected_skin_hue_index = skin_hue_max_index;
    out->genome_hash = alleles_hash;
    if ((alleles_hash & 1) == 0)
        selected_skin_hue_index = skin_hue_min_index;
    out->color3_random = scratch.coat_palette[selected_skin_hue_index];
    if (GENE_PROPS[190].property_gxi_id != 190)
        assert_MessageBoxA("Bad GXI %d", 190);
    nose_hue_allele0 = alleles[0][190] % 4;
    nose_hue_allele1 = alleles[1][190] % 4;
    nose_hue_hi = nose_hue_allele0;
    if (nose_hue_allele0 < nose_hue_allele1)
        nose_hue_hi = alleles[1][190] % 4;
    nose_hue_hi_weighted = (100 - GENE_PROPS[190].base_value) * (int)GENE_PROPS[190].values[nose_hue_hi];
    if (nose_hue_allele0 < nose_hue_allele1)
        nose_hue_allele1 = alleles[0][190] % 4;
    nose_hue_lo_weighted = (int)GENE_PROPS[190].values[nose_hue_allele1] * GENE_PROPS[190].base_value;
    if ((unsigned int)(nose_hue_lo_weighted + nose_hue_hi_weighted - 100) >= 0x64)
    {
        if ((unsigned int)(nose_hue_lo_weighted + nose_hue_hi_weighted - 200) >= 0x64)
        {
            if ((unsigned int)(nose_hue_lo_weighted + nose_hue_hi_weighted - 300) >= 0x64)
                result = dword_1403DB150;
            else
                result = out->color0;
        }
        else
        {
            result = out->color2;
        }
    }
    else
    {
        result = out->color3_random;
    }
    out->final_selected_color = result;
    return result;
}
